"""Independent x86-32 oracle: executes the *original machine code* of retail IGI.EXE
in Unicorn, so src/ C11 functions can be checked against real hardware semantics
rather than only against the project's own static recompilation."""
from __future__ import annotations

import dataclasses
import os
from pathlib import Path
from typing import Callable

import pefile
from unicorn import (UC_ARCH_X86, UC_HOOK_BLOCK, UC_HOOK_CODE, UC_HOOK_MEM_UNMAPPED,
                     UC_MEM_FETCH_UNMAPPED, UC_MODE_32, Uc, UcError)
from unicorn.x86_const import (UC_X86_REG_EAX, UC_X86_REG_EBP, UC_X86_REG_EBX, UC_X86_REG_EDI,
                               UC_X86_REG_EIP, UC_X86_REG_ESI, UC_X86_REG_ESP,
                               UC_X86_REG_FPCW, UC_X86_REG_FPSW)

PAGE = 0x1000
STACK_TOP = 0x7F000000
STACK_SIZE = 0x100000
RET_MAGIC = 0x7D000000   # return address; execution stops when EIP reaches it
MAX_INSNS = 2_000_000


@dataclasses.dataclass(frozen=True)
class ImportStub:
    """A documented stand-in for one PE import slot.

    The retail body of a process-startup function calls Win32 before it does any
    work worth comparing, and the offline oracle has no loader to resolve those
    imports. A stub gives one enumerated slot a documented value instead of
    letting execution run off into an unresolved thunk, the way the real process
    would have a real implementation there.

    ``ret`` is the value left in eax. ``ret_by_arg0`` overrides it when the first
    argument matches, for imports whose whole purpose is to branch on their
    argument (``GetSystemMetrics(SM_CXSCREEN)``). ``writes`` stores a value
    through the pointer passed as argument ``arg``, for out-parameters the caller
    reads back (``GetVersionExA``'s OSVERSIONINFOA). Every firing is recorded in
    ``OracleResult.stub_calls`` so a comparison can state which imports stood in
    for the platform rather than implying the retail code ran unaided.

    ``handler`` answers with something a constant cannot express -- an allocation
    that has to be writable guest memory (``HEAP_IMPORT_STUBS``). It receives the
    per-run scratch allocator and the call's arguments.

    ``pop_bytes`` is how many stack bytes the real callee removes, because a stub
    replaces `call dword ptr [slot]` outright: the skipped call pushes no return
    address, so an import that pops its own arguments must be emulated by popping
    them here. Win32 imports are stdcall and pop ``4*args``, which is the default;
    a stub whose call site leaves the cleanup to the caller passes ``pop_bytes=0``.
    Leaving this at zero is what made a stubbed import on a *returning* path read
    a pushed argument as a return address (measured at ``0x004AA721``, where the
    callee popped ``0x1`` into eip and the run died with UC_ERR_FETCH_UNMAPPED).
    """

    name: str
    ret: int = 0
    args: int = 0
    writes: tuple[int, int] | None = None
    ret_by_arg0: tuple[tuple[int, int], ...] = ()
    pop_bytes: int | None = None
    handler: "Callable[[_ScratchHeap, list[int]], int] | None" = None


# A guest page region the oracle maps only when a stubbed import needs memory to
# hand back. `HeapAlloc` cannot be answered with a constant: retail writes into
# the block it receives (measured on `AddAmmo_Changed`, which parses a script
# expression through MSVC's `operator new`; four non-zero bytes were written into
# the allocation and it was then freed). A constant would work only while exactly
# one allocation is outstanding and would alias the moment a path held two, so
# every allocation gets its own slice from a bump cursor instead.
SCRATCH_HEAP_BASE = 0x31000000
SCRATCH_HEAP_SIZE = 1 << 20


class _ScratchHeap:
    """Per-run bump allocator over guest pages the oracle maps on first use.

    `free` does nothing: reuse is what a bump allocator cannot model, and a
    stubbed `HeapFree` that claimed to free would let a later allocation hand back
    a block that a live allocation still owns. A run that exhausts the region
    raises rather than wrapping, so exhaustion is a named failure and never a
    silent alias.
    """

    def __init__(self, uc) -> None:
        self._uc = uc
        self._mapped = False
        self._next = SCRATCH_HEAP_BASE
        # (address, capacity) of every block handed out, in allocation order, so a
        # caller can read back a block this heap gave the retail code.
        self.allocations: list[tuple[int, int]] = []

    def alloc(self, size: int) -> int:
        want = max(int(size), 16)
        want = (want + 15) & ~15
        if self._next + want > SCRATCH_HEAP_BASE + SCRATCH_HEAP_SIZE:
            raise RuntimeError(
                f"oracle scratch heap exhausted: {SCRATCH_HEAP_SIZE} bytes at "
                f"0x{SCRATCH_HEAP_BASE:08X} are all handed out, so a later allocation "
                f"would alias a live one")
        if not self._mapped:
            self._uc.mem_map(SCRATCH_HEAP_BASE, SCRATCH_HEAP_SIZE)
            self._mapped = True
        addr = self._next
        self._next += want
        self._uc.mem_write(addr, bytes(want))
        self.allocations.append((addr, want))
        return addr

    def free(self, addr: int) -> None:
        return


def _heap_alloc(scratch: _ScratchHeap, here: list[int]) -> int:
    """`HeapAlloc(hHeap, flags, size)` -> a fresh writable guest block."""
    size = here[2] if len(here) > 2 else 16
    return scratch.alloc(size)


# The allocation trio, for a test that declares its retail path allocates. Opt-in
# like every other stub: a fixture passes this dict, so the comparison records in
# `stub_calls` that the platform stood in for the heap.
HEAP_IMPORT_STUBS: dict[int, ImportStub] = {
    0x00533084: ImportStub("HeapCreate", 0x00100000, 3),   # a handle, never dereferenced
    0x005330A4: ImportStub("HeapFree", 1, 3),              # 1 = success; nothing is reused
    0x005330AC: ImportStub("HeapAlloc", 0, 3, handler=_heap_alloc),
    0x005330B0: ImportStub("VirtualAlloc", SCRATCH_HEAP_BASE, 4, handler=lambda scratch, here: scratch.alloc(here[1] if len(here) > 1 else 0x1000)),
}


# Import slots that a strict-native boot reaches, keyed by the IAT slot the
# guest calls through (dll:name in the comments is what the slot resolves to in
# US retail IGI.EXE). Only slots listed here are stubbed: an import that is not
# in this table still faults exactly as it did before, and the fault names it.
# Values are the documented minimal answer that lets the caller continue:
#   CreateMutexA -> a handle (0 would take the "IGI is already running" branch),
#   RegisterClassA/CreateWindowExA -> non-zero (0 is the failure branch),
#   PeekMessageA -> 0 (no window messages are queued in a headless run),
#   GetSystemMetrics -> 640/480 so the window is centred like a 640x480 desktop.
IMPORT_STUBS: dict[int, ImportStub] = {
    0x005330F0: ImportStub("Sleep", 0, 1),                          # KERNEL32.dll
    0x005330F4: ImportStub("GetVersion", 0x0A280105, 0),            # KERNEL32.dll (4.10.1998)
    0x005330F8: ImportStub("GetCommandLineA", 0x00B00000, 0),       # KERNEL32.dll
    0x005330FC: ImportStub("GetStartupInfoA", 0, 1),                # KERNEL32.dll
    0x00533100: ImportStub("GetModuleHandleA", 0x00400000, 1),      # KERNEL32.dll
    0x00533108: ImportStub("GetVersionExA", 0, 1),                  # KERNEL32.dll
    0x00533110: ImportStub("LoadLibraryA", 0x10000001, 1),          # KERNEL32.dll
    0x00533114: ImportStub("OutputDebugStringA", 0, 1),             # KERNEL32.dll
    0x00533118: ImportStub("GetProcAddress", 0x10000002, 2),        # KERNEL32.dll
    0x0053311C: ImportStub("FreeLibrary", 1, 1),                    # KERNEL32.dll
    0x00533120: ImportStub("GetTickCount", 0, 0),                   # KERNEL32.dll
    0x00533124: ImportStub("CreateMutexA", 0x10000003, 3),          # KERNEL32.dll
    0x00533128: ImportStub("GetLastError", 0, 0),                   # KERNEL32.dll
    0x00533138: ImportStub("ReleaseMutex", 1, 1),                   # KERNEL32.dll
    0x00533150: ImportStub("QueryPerformanceCounter", 1, 1),        # KERNEL32.dll
    0x005331A4: ImportStub("LoadIconA", 0x10000004, 2),             # USER32.dll
    0x005331A8: ImportStub("LoadCursorA", 0x10000005, 2),           # USER32.dll
    0x005331AC: ImportStub("RegisterClassA", 1, 1),                 # USER32.dll
    0x005331B0: ImportStub("MessageBoxA", 0, 4),                    # USER32.dll
    0x005331B4: ImportStub("CreateWindowExA", 0x10000006, 12),      # USER32.dll
    0x005331B8: ImportStub("ShowCursor", 0, 1),                     # USER32.dll
    0x005331BC: ImportStub("ShowWindow", 1, 2),                     # USER32.dll
    0x005331C0: ImportStub("PeekMessageA", 0, 5),                   # USER32.dll
    0x005331C4: ImportStub("TranslateMessage", 1, 1),               # USER32.dll
    0x005331C8: ImportStub("DispatchMessageA", 0, 1),               # USER32.dll
    0x005331CC: ImportStub("SetForegroundWindow", 1, 1),            # USER32.dll
    0x005331D0: ImportStub("UnregisterClassA", 1, 2),               # USER32.dll
    0x005331D8: ImportStub("GetForegroundWindow", 0, 0),            # USER32.dll
    0x005331E8: ImportStub("GetSystemMetrics", 0, 1,                 # USER32.dll
                           ret_by_arg0=((1, 480), (0, 640))),
    0x0053321C: ImportStub("CoInitialize", 0, 1),                   # ole32.dll
    0x00533220: ImportStub("CoUninitialize", 0, 0),                 # ole32.dll
}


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
    stub_calls: list = dataclasses.field(default_factory=list)      # (name, slot, [args]) that fired
    missing_imports: list = dataclasses.field(default_factory=list)  # called with no stub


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
            pages_out: dict[int, bytes] | None = None,
            import_stubs: dict[int, ImportStub] | None = None,
            blocks_out: set[int] | None = None,
            max_insns: int | None = None,
            scratch_out: dict[int, bytes] | None = None) -> tuple[OracleResult, dict[int, bytes]]:
        """Run the retail function and return its result and post-call buffers.

        ``pages_out`` (optional) receives every page the oracle mapped around the
        buffers, after the call, so a caller can compare the *effects* of both
        implementations beyond the buffer bytes themselves.

        ``import_stubs`` selects which Win32 imports are answered, ``{slot: ImportStub}``.
        It is empty by default: a stub returns a fixed value, which is not what the
        real process returns, so stubbing is a declaration a test makes about the
        environment it wants (``IGI_ORACLE_IMPORT_STUBS=1`` turns the enumerated
        ``IMPORT_STUBS`` table on globally for experiments). An import that is not
        in the selected table is not stubbed: the run faults as it always did and
        the result names the import that was missing.

        ``blocks_out`` (optional) receives every basic-block address the retail
        execution started, for measuring test coverage against the retail CFG.

        ``scratch_out`` (optional) receives ``{block_address: bytes}`` for every block the
        stubbed allocator handed the retail code, as its contents at return. ``pages_out``
        only carries the caller's buffer windows, so a fixture that compares an allocated
        block directly reads it from here.
        """
        res = self._run_impl(addr, args, buffers, ret_mask, fakes, pages_out, import_stubs,
                             blocks_out, max_insns, scratch_out)
        try:
            from tests import coverage_registry
            coverage_registry.record_oracle_addr(addr, res[0].status, res[0].detail)
        except Exception:
            pass
        return res

    def _run_impl(self, addr: int, args: list[int], buffers: dict[int, bytes],
                  ret_mask: int = 0xFFFFFFFF,
                  fakes: dict[int, tuple[int, int, int]] | None = None,
                  pages_out: dict[int, bytes] | None = None,
                  import_stubs: dict[int, ImportStub] | None = None,
                  blocks_out: set[int] | None = None,
                  max_insns: int | None = None,
                  scratch_out: dict[int, bytes] | None = None) -> tuple[OracleResult, dict[int, bytes]]:
        """fakes: {callee_addr: (nargs, pop_bytes, return_value)}; each call is logged
        and skipped, mirroring igi1's FAKE command."""
        fakes = fakes or {}
        calls: list = []
        stub_calls: list = []
        missing_imports: list = []
        # An import call is `call dword ptr [slot]`: the slot holds an unresolved
        # thunk RVA from the file image, so execution reaches it as code.
        # Off unless a caller asks for it. A stubbed import answers with a fixed
        # value, and a fixed value is not what the real process returns: with the
        # table on by default, Timer_GetMs compares 0 from GetTickCount against the
        # shim's real tick and a passing test turns red. The table is therefore an
        # explicit per-run declaration (IGI_ORACLE_IMPORT_STUBS=1 turns it on
        # globally for experiments), never an ambient change to what the suite
        # measures.
        stubs = IMPORT_STUBS if os.environ.get("IGI_ORACLE_IMPORT_STUBS", "0") == "1" else {}
        if import_stubs is not None:
            stubs = import_stubs
        import_targets: dict[int, str] = {}

        def image_u32(va: int) -> int | None:
            off = va - self.base
            if off < 0 or off + 4 > len(self.image):
                return None
            return int.from_bytes(self.image[off:off + 4], "little")

        for slot, import_name in self._imports.items():
            target = image_u32(slot)
            if target:
                import_targets.setdefault(target, import_name)
            stub = stubs.get(slot)
            if stub is not None and stub.name != import_name:
                raise ValueError(f"import stub at {slot:08X} says {stub.name!r}, "
                                 f"but the IAT slot resolves to {import_name!r}")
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

        scratch = _ScratchHeap(uc)
        problem: list[str] = []
        stray: list[int] = []
        last_pc = 0

        def on_unmapped(u, access, address, size, value, ud):
            if access == UC_MEM_FETCH_UNMAPPED and address in import_targets:
                # An import that is not in the selected table: record it so the
                # failure names it, then let the run continue (and fail) exactly as
                # it did before the table existed.
                missing_imports.append(import_targets[address])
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
            nonlocal last_pc
            last_pc = address
            # A stubbed import is answered at its call site: `call dword ptr [slot]`
            # (FF 15 <slot>) is replaced by "eax = stub value", leaving the stack
            # untouched because the call never happens. Slots that are not stubbed
            # execute the call and reach their unresolved thunk exactly as before.
            if stubs:
                raw = bytes(u.mem_read(address, 2))
                if raw == b"\xFF\x15":
                    slot = int.from_bytes(u.mem_read(address + 2, 4), "little")
                    stub = stubs.get(slot)
                    if stub is not None:
                        sp = u.reg_read(UC_X86_REG_ESP)
                        here = [int.from_bytes(u.mem_read(sp + 4 * i, 4), "little")
                                for i in range(stub.args)]
                        ret = stub.handler(scratch, here) if stub.handler is not None else stub.ret
                        for want, alt in stub.ret_by_arg0:
                            if here and here[0] == want:
                                ret = alt
                                break
                        if stub.writes is not None and here and stub.handler is None:
                            index, store = stub.writes
                            if index < len(here):
                                u.mem_write(here[index], (store & 0xFFFFFFFF).to_bytes(4, "little"))
                        u.reg_write(UC_X86_REG_EAX, ret & 0xFFFFFFFF)
                        u.reg_write(UC_X86_REG_EIP, address + 6)
                        # The skipped call pushed no return address and the callee
                        # never ran, so the arguments a stdcall import removes are
                        # removed here. Without this a returning path pops a pushed
                        # argument as its return address.
                        pop_bytes = stub.pop_bytes if stub.pop_bytes is not None else 4 * stub.args
                        if pop_bytes:
                            u.reg_write(UC_X86_REG_ESP, sp + pop_bytes)
                        stub_calls.append((stub.name, slot, here))
                        return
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
        if blocks_out is not None:
            uc.hook_add(UC_HOOK_BLOCK, lambda u, address, size, ud: blocks_out.add(address))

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
        def named(detail: str) -> str:
            """Failures name the import that had no stub: that is the difference
            between "the oracle cannot run this yet" and "the oracle is broken"."""
            if missing_imports:
                detail = f"{detail} (called without a stub: {', '.join(dict.fromkeys(missing_imports))})"
            if last_pc:
                detail = f"{detail} (last guest instruction {last_pc:08X})"
            return detail

        try:
            uc.emu_start(addr, RET_MAGIC, count=max_insns or MAX_INSNS)
        except UcError as exc:
            return OracleResult("FAULT", detail=named(str(exc)),
                                stub_calls=stub_calls, missing_imports=missing_imports), {}
        if problem:
            return OracleResult("UNSUPPORTED", detail=named(problem[0]),
                                stub_calls=stub_calls, missing_imports=missing_imports), {}
        if stray:
            return OracleResult("UNSUPPORTED", detail=named(f"touched unmodelled memory @{stray[0]:08X}"),
                                stub_calls=stub_calls, missing_imports=missing_imports), {}
        if uc.reg_read(UC_X86_REG_EIP) != RET_MAGIC:
            return OracleResult("FAULT", detail=named("did not return (instruction limit)"),
                                stub_calls=stub_calls, missing_imports=missing_imports), {}
        res = OracleResult(
            "OK", eax=uc.reg_read(UC_X86_REG_EAX) & ret_mask,
            ebx=uc.reg_read(UC_X86_REG_EBX), ebp=uc.reg_read(UC_X86_REG_EBP),
            esi=uc.reg_read(UC_X86_REG_ESI), edi=uc.reg_read(UC_X86_REG_EDI),
            esp=uc.reg_read(UC_X86_REG_ESP), fcw=uc.reg_read(UC_X86_REG_FPCW), calls=calls,
            stub_calls=stub_calls, missing_imports=missing_imports)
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
        if scratch_out is not None:
            for block_address, block_size in scratch.allocations:
                scratch_out[block_address] = bytes(uc.mem_read(block_address, block_size))
        return res, out
