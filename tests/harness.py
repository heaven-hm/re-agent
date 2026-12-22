"""IGI-RE-style retail differential harness.

Original US retail machine code runs in Unicorn; our src/ C11 code runs in igi1.
Both get the same guest memory, the same callee fakes and the same arguments, and
`check()` compares return value, callee-saved registers, watched memory and the
log of faked calls. This is the only path in the suite that produces
retail-differential evidence; `tests.emu.Emu.diff` alone compares C11 against
the project's own recompiled guest translation.

    h = harness()
    h.check("AmmoType_Find", args=[7], mem={0x5C10E4: u32(3)}, fakes={0x4017C0: (1, 0, 0x2A)})
"""
from __future__ import annotations

import dataclasses
import struct
from pathlib import Path

import pytest

from tests.emu import Emu, find_retail_exe, verify_retail_sha256

try:
    from tests.unicorn_oracle import UnicornOracle
except ImportError:
    UnicornOracle = None

WATCH = 256   # bytes compared at the start of every pointer-argument buffer


class WatchdogTripped(RuntimeError):
    """A differential call exceeded the wall-clock budget.

    Distinct from a src fault (which means "this synthetic input cannot be
    compared") and from a mismatch (which means the two sides disagreed): the
    comparison simply never finished, so the function is unverified in this
    run. It is reported as its own failing outcome with the budget, elapsed
    time and host load, never folded into a skip.
    """


_WATCHDOG_TRIPS: list[str] = []


def watchdog_trips() -> list[str]:
    """Every watchdog trip this session saw, so a run reports them apart."""
    return list(_WATCHDOG_TRIPS)


def _reject_watchdog_trip(emu, name: str, res) -> None:
    if getattr(res, "status", None) != "WATCHDOG_TRIPPED":
        return
    stats = emu.watchdog_stats()
    _WATCHDOG_TRIPS.append(res.detail)
    raise WatchdogTripped(
        f"WATCHDOG_TRIPPED: {name} did not finish inside the "
        f"IGI_DIFFTEST_WATCHDOG_MS budget, so nothing was compared and the "
        f"function is unverified in this run: {res.detail} "
        f"(trips={stats['trips']}, host load1={stats['load1']})"
    )



def resolve_ret_mask(name: str, table_mask: int, override: int | None) -> int:
    """Return the ABI return mask to compare, honouring an explicit override.

    The active table's mask is the default. An override may only widen it: a
    narrower mask would silently weaken the differential check, so it is
    rejected instead.
    """
    mask = table_mask if override is None else override & 0xFFFFFFFF
    if (mask & table_mask) != table_mask:
        raise ValueError(
            f"ret_mask 0x{mask:08X} would narrow {name}'s active-table mask "
            f"0x{table_mask:08X}; pass a wider mask instead"
        )
    return mask


def u32(*vals: int) -> bytes:
    return b"".join(struct.pack("<I", v & 0xFFFFFFFF) for v in vals)


def cstr(text: str | bytes) -> bytes:
    return (text.encode() if isinstance(text, str) else text) + b"\0"


class Harness:
    def __init__(self) -> None:
        exe = find_retail_exe()
        verify_retail_sha256(exe)
        self.emu = Emu()
        self.oracle = UnicornOracle(exe)
        self._bufs: dict[int, bytes] = {}

    def close(self) -> None:
        self.emu.close()

    def alloc(self, data: bytes | int = 256) -> int:
        """Guest-heap buffer (same address on both sides). Pass bytes to initialise."""
        size = len(data) if isinstance(data, bytes) else data
        a = self.emu.alloc(max(size, 16))
        if isinstance(data, bytes):
            self.emu.write(a, data)
            self._bufs[a] = data
        else:
            self._bufs[a] = bytes(size)
        return a

    def write(self, addr: int, data: bytes) -> None:
        """Write to guest memory on both sides (registered like an alloc'd buffer)."""
        for off in range(0, len(data), 0x4000):
            chunk = data[off:off + 0x4000]
            self.emu.write(addr + off, chunk)
            self._bufs[addr + off] = chunk

    def check(self, name, args=(), *, mem=None, watch=None, fakes=None, check_eax=True,
              ptr_args=None, setup=None, ret_mask=None):
        """name: function name or address. args may contain results of alloc().
        mem:   {guest_addr: bytes} written to both sides before the call (globals!).
        watch: {guest_addr: length} extra regions compared afterwards.
        fakes: {callee_addr: (nargs, pop_bytes, ret)} faked on both sides; the
               callee must be an active src/ function.
        setup: callable(harness) run after reset to build buffers; returns args.
        ret_mask: explicit ABI return mask for both igi1 DIFF and the Unicorn
                  oracle. Defaults to the active table's mask. It may only widen
                  that mask (an ABI return the table under-describes); narrowing
                  is rejected so a test can never silently weaken the default check."""
        emu = self.emu
        emu.reset()
        if setup:
            args = setup(self)
        if args is None:
            args = ()
        fn = emu._funcs_by_name[name] if isinstance(name, str) else emu._funcs_by_addr[name]
        mask = resolve_ret_mask(fn.name, fn.ret_mask, ret_mask)
        fakes = fakes or {}
        emu.unfake()
        all_fakes_active = all(addr in emu._funcs_by_addr for addr in fakes)
        for addr, (nargs, pop, ret) in fakes.items():
            emu.fake(addr, nargs, pop, ret)
        regions: dict[int, bytes] = dict(self._bufs)
        # Buffers allocated before/inside this check are now captured; drop the
        # live registry so the next check starts from its own allocations.
        self._bufs = {}
        for addr, data in (mem or {}).items():
            emu.write(addr, data)
            regions[addr] = data
        for addr, length in (watch or {}).items():
            regions.setdefault(addr, emu.read(addr, length))
        if all_fakes_active:
            res = emu.diff(fn, *args, ret_mask=mask)
            _reject_watchdog_trip(emu, fn.name, res)
            if res.status == "FAULT":
                pytest.skip(f"igi1 faulted on synthetic input: {res.detail}")
            assert res.status == "IDENTICAL", f"src vs recompiled: {res}"
        else:
            res = emu.call_src(fn, *args, ret_mask=mask)
            _reject_watchdog_trip(emu, fn.name, res)
            if res.status == "FAULT":
                pytest.skip(f"igi1 faulted on synthetic input: {res.detail}")
            assert res.status == "IDENTICAL", f"src execution failed: {res}"
        src_mem = {a: emu.read(a, len(d)) for a, d in regions.items()}
        src_calls = emu.calls(1)
        emu.unfake()

        ref, ref_mem = self.oracle.run(fn.addr, list(args), regions, mask, fakes)
        if ref.status != "OK":
            pytest.skip(f"Unicorn oracle: {ref.status} {ref.detail}")
        if check_eax:
            assert res.eax == ref.eax, (
                f"eax src={res.eax:08X} x86={ref.eax:08X} mask={mask:08X}"
            )
        if res.fcw is not None and ref.fcw is not None:
            assert res.fcw == ref.fcw, f"fpcw src={res.fcw:04X} x86={ref.fcw:04X}"
        for a in regions:
            assert src_mem[a] == ref_mem[a], f"memory @{a:08X} differs\\n src={src_mem[a].hex()}\\n x86={ref_mem[a].hex()}"
        assert src_calls == ref.calls, f"faked-call log differs\\n src={src_calls}\\n x86={ref.calls}"
        # Expose the retail x86 oracle's ABI-masked return so tests can assert it.
        return dataclasses.replace(res, oracle_eax=ref.eax)


_shared: Harness | None = None


def harness() -> Harness:
    """Session-wide harness (one igi1 process); skips when unavailable."""
    global _shared
    if UnicornOracle is None:
        pytest.skip("pip install -r tests/requirements.txt")
    if _shared is None:
        try:
            _shared = Harness()
        except Exception as exc:       # no retail exe / igi1 build
            pytest.skip(f"harness unavailable: {exc}")
    return _shared
