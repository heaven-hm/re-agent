"""Independent x86-32 oracle: executes the *original machine code* of retail IGI.EXE
in Unicorn, so src/ C11 functions can be checked against real hardware semantics
rather than only against the project's own static recompilation."""
from __future__ import annotations

import dataclasses
from pathlib import Path

import pefile
from unicorn import (UC_ARCH_X86, UC_HOOK_CODE, UC_HOOK_MEM_UNMAPPED, UC_MODE_32, Uc, UcError)
from unicorn.x86_const import (UC_X86_REG_EAX, UC_X86_REG_EBP, UC_X86_REG_EBX, UC_X86_REG_EDI,
                               UC_X86_REG_EIP, UC_X86_REG_ESI, UC_X86_REG_ESP,
                               UC_X86_REG_FPCW, UC_X86_REG_FPSW)

PAGE = 0x1000
STACK_TOP = 0x7F000000
STACK_SIZE = 0x100000
RET_MAGIC = 0x7D000000   # return address; execution stops when EIP reaches it
MAX_INSNS = 2_000_000


@dataclasses.dataclass
class OracleResult:
    status: str                  # "OK" | "UNSUPPORTED" | "FAULT"
    eax: int = 0
    ebx: int = 0
    ebp: int = 0
    esi: int = 0
    edi: int = 0
    esp: int = 0
    detail: str = ""
    calls: list = dataclasses.field(default_factory=list)   # (addr, [args]) of faked callees
    fcw: int | None = None   # live x87 control word after execution


class UnicornOracle:
    def __init__(self, exe_path: Path) -> None:
        self.pe = pefile.PE(str(exe_path))
        self.base = self.pe.OPTIONAL_HEADER.ImageBase
        self.size = (self.pe.OPTIONAL_HEADER.SizeOfImage + PAGE - 1) & ~(PAGE - 1)
        self.image = self.pe.get_memory_mapped_image()
        # IAT address range: a call/jump into it is an unmodelled Win32 import.
        imp = self.pe.OPTIONAL_HEADER.DATA_DIRECTORY[1]
        self.iat_lo = self.iat_hi = 0
        if hasattr(self.pe, "DIRECTORY_ENTRY_IMPORT"):
            addrs = [i.address for d in self.pe.DIRECTORY_ENTRY_IMPORT for i in d.imports]
            self.iat_lo, self.iat_hi = min(addrs), max(addrs) + 4
        self._imports = {i.address: (i.name or b"?").decode() for d in getattr(self.pe, "DIRECTORY_ENTRY_IMPORT", [])
                         for i in d.imports}

    def run(self, addr: int, args: list[int], buffers: dict[int, bytes],
            ret_mask: int = 0xFFFFFFFF,
            fakes: dict[int, tuple[int, int, int]] | None = None,
            pages_out: dict[int, bytes] | None = None) -> tuple[OracleResult, dict[int, bytes]]:
        """Run the retail function and return its result and post-call buffers.

        ``pages_out`` (optional) receives every page the oracle mapped around the
        buffers, after the call, so a caller can compare the *effects* of both
        implementations beyond the buffer bytes themselves.
        """
        res = self._run_impl(addr, args, buffers, ret_mask, fakes, pages_out)
        try:
            from tests import coverage_registry
            coverage_registry.record_oracle_addr(addr, res[0].status, res[0].detail)
        except Exception:
            pass
        return res

    def _run_impl(self, addr: int, args: list[int], buffers: dict[int, bytes],
                  ret_mask: int = 0xFFFFFFFF,
                  fakes: dict[int, tuple[int, int, int]] | None = None,
                  pages_out: dict[int, bytes] | None = None) -> tuple[OracleResult, dict[int, bytes]]:
        """fakes: {callee_addr: (nargs, pop_bytes, return_value)}; each call is logged
        and skipped, mirroring igi1's FAKE command."""
        fakes = fakes or {}
        calls: list = []
        uc = Uc(UC_ARCH_X86, UC_MODE_32)
        uc.mem_map(self.base, self.size)
        uc.mem_write(self.base, self.image)
        uc.mem_map(STACK_TOP - STACK_SIZE, STACK_SIZE)
        uc.mem_map(RET_MAGIC & ~(PAGE - 1), PAGE)
        mapped: set[int] = set()
        for a, data in buffers.items():
            lo, hi = a & ~(PAGE - 1), (a + len(data) + PAGE - 1) & ~(PAGE - 1)
            for p in range(lo, hi, PAGE):
                if p not in mapped and not (self.base <= p < self.base + self.size):
                    uc.mem_map(p, PAGE)
                    mapped.add(p)
            uc.mem_write(a, data)

        problem: list[str] = []
        stray: list[int] = []

        def on_unmapped(u, access, address, size, value, ud):
            # Lazily back stray reads/writes with zero pages (heap/global scratch).
            if address < PAGE or address >= 0xF0000000:
                problem.append(f"unmapped access @{address:08X}")
                return False
            p = address & ~(PAGE - 1)
            if p in mapped:
                return False
            u.mem_map(p, PAGE)
            mapped.add(p)
            stray.append(address)     # result depends on memory we do not model
            return True

        def on_code(u, address, size, ud):
            if address in fakes and address != addr:
                nargs, pop, ret = fakes[address]
                sp = u.reg_read(UC_X86_REG_ESP)
                calls.append((address, [int.from_bytes(u.mem_read(sp + 4 + 4 * i, 4), "little")
                                        for i in range(min(nargs, 8))]))
                retaddr = int.from_bytes(u.mem_read(sp, 4), "little")
                u.reg_write(UC_X86_REG_EAX, ret)
                u.reg_write(UC_X86_REG_ESP, sp + 4 + pop)
                u.reg_write(UC_X86_REG_EIP, retaddr)
                return
            if self.iat_lo <= address < self.iat_hi or address == 0:
                problem.append(f"import/null call @{address:08X}")
                u.emu_stop()

        uc.hook_add(UC_HOOK_MEM_UNMAPPED, on_unmapped)
        # Calls through the IAT jump to an address read from it; the value is an
        # unresolved thunk RVA string, so execution lands outside the image.
        uc.hook_add(UC_HOOK_CODE, on_code)

        # Same x87 entry state as the igi1 side (runtime/src/difftest.c calls
        # rt_fninit): the hardware reset control word 0x037F and a clear status
        # word. Unicorn otherwise starts with an all-zero FPU, which no real
        # process ever runs with.
        uc.reg_write(UC_X86_REG_FPCW, 0x037F)
        uc.reg_write(UC_X86_REG_FPSW, 0)
        esp = STACK_TOP - 0x1000
        for a in reversed(args):
            esp -= 4
            uc.mem_write(esp, (a & 0xFFFFFFFF).to_bytes(4, "little"))
        esp -= 4
        uc.mem_write(esp, RET_MAGIC.to_bytes(4, "little"))
        uc.reg_write(UC_X86_REG_ESP, esp)
        for reg, val in ((UC_X86_REG_EAX, 0xAAAAAAAA), (UC_X86_REG_EBX, 0xB0B0B0B0), (UC_X86_REG_EBP, 0xBEBEBEBE),
                         (UC_X86_REG_ESI, 0x51515151), (UC_X86_REG_EDI, 0xD1D1D1D1)):
            uc.reg_write(reg, val)
        try:
            uc.emu_start(addr, RET_MAGIC, count=MAX_INSNS)
        except UcError as exc:
            return OracleResult("FAULT", detail=str(exc)), {}
        if problem:
            return OracleResult("UNSUPPORTED", detail=problem[0]), {}
        if stray:
            return OracleResult("UNSUPPORTED", detail=f"touched unmodelled memory @{stray[0]:08X}"), {}
        if uc.reg_read(UC_X86_REG_EIP) != RET_MAGIC:
            return OracleResult("FAULT", detail="did not return (instruction limit)"), {}
        res = OracleResult(
            "OK", eax=uc.reg_read(UC_X86_REG_EAX) & ret_mask,
            ebx=uc.reg_read(UC_X86_REG_EBX), ebp=uc.reg_read(UC_X86_REG_EBP),
            esi=uc.reg_read(UC_X86_REG_ESI), edi=uc.reg_read(UC_X86_REG_EDI),
            esp=uc.reg_read(UC_X86_REG_ESP), fcw=uc.reg_read(UC_X86_REG_FPCW), calls=calls)
        out = {a: bytes(uc.mem_read(a, len(d))) for a, d in buffers.items()}
        if pages_out is not None:
            # Only pages this run actually mapped: a page the retail code never
            # touched would be an unmodelled region, and is reported UNSUPPORTED
            # above rather than silently compared as zeros.
            for a, data in buffers.items():
                lo = (a - PAGE) & ~(PAGE - 1)
                hi = (a + len(data) + PAGE - 1) & ~(PAGE - 1)
                for page in range(lo, hi, PAGE):
                    if page in mapped:
                        pages_out[page] = bytes(uc.mem_read(page, PAGE))
        return res, out
