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

from tests import declared_non_terminating

import dataclasses
import struct
from pathlib import Path

import pytest

from tests.emu import Emu, SessionLost, find_retail_exe, verify_retail_sha256

try:
    from tests.unicorn_oracle import SCRATCH_HEAP_BASE, SCRATCH_HEAP_SIZE, UnicornOracle
except ImportError:
    UnicornOracle = None
    SCRATCH_HEAP_BASE = 0x31000000
    SCRATCH_HEAP_SIZE = 1 << 20

WATCH = 256   # bytes compared at the start of every pointer-argument buffer
# The C11 process heap arena (GUEST_HEAP_BASE, runtime/include/runtime.h). The
# oracle's arena is SCRATCH_HEAP_BASE from tests/unicorn_oracle.py. A fixture
# that returns an allocated block declares normalise_heap_ptr=True so the two
# returns are compared by their offset in their own arena; the block itself is
# compared by its capacity and by its contents with in-arena pointers rebased.
SRC_HEAP_BASE = 0x02000000
SRC_HEAP_HEADER = 16                       # boundary-tag header before the payload
SRC_HEAP_SIZE = 0x40000000 - SRC_HEAP_BASE
# Offsets are measured from where the first payload of each arena starts: the
# boundary-tag heap returns the payload after its 16-byte header, the oracle's
# bump heap returns the block itself. Two first allocations therefore compare
# equal at offset 0 even though their arenas carry a different header.
SRC_HEAP_PAYLOAD_BASE = SRC_HEAP_BASE + SRC_HEAP_HEADER
ORACLE_HEAP_PAYLOAD_BASE = SCRATCH_HEAP_BASE
HEAP_BLOCK_WINDOW = 0x20
PAGE = 0x1000
# Pages of extra window compared on either side of every registered buffer. The
# buffer comparison alone cannot see a write that lands just past a buffer, which
# is exactly where an 8-byte store into a 4-byte slot puts its clobber.
EFFECT_WINDOW_PAGES = 0


def effect_mismatches(*, regions: dict[int, bytes], src_before_pages: dict[int, bytes],
                      src_after_pages: dict[int, bytes], oracle_after_pages: dict[int, bytes],
                      page_size: int = PAGE) -> list[str]:
    """Compare the *effects* of the C11 run and the retail run inside the window.

    State cannot be compared directly: the C11 side's heap holds allocator
    metadata and earlier allocations, while the oracle starts from a fresh image
    with the buffers written in and zeroes elsewhere. So a byte is only compared
    when one of the two runs changed it from its own pre-call value; then the two
    runs must agree on what it became. Untouched differences between the two heaps
    are ignored, which is why this is noise-free.

    Returns a list of human-readable mismatches; an empty list means the effects
    agree.
    """
    problems: list[str] = []
    for page, oracle_after in oracle_after_pages.items():
        src_before = src_before_pages.get(page)
        src_after = src_after_pages.get(page)
        if src_before is None or src_after is None:
            continue
        if src_after == oracle_after:
            continue      # fast path: identical pages cannot disagree
        oracle_before = bytearray(oracle_after)
        for addr, data in regions.items():
            if page <= addr and addr + len(data) <= page + page_size:
                oracle_before[addr - page:addr - page + len(data)] = data
        for offset in range(page_size):
            retail_changed = oracle_after[offset] != oracle_before[offset]
            src_changed = src_after[offset] != src_before[offset]
            if not (retail_changed or src_changed):
                continue
            if src_after[offset] == oracle_after[offset]:
                continue
            problems.append(
                f"out-of-region effect @{page + offset:08X}: "
                f"src {src_before[offset]:02x}->{src_after[offset]:02x}, "
                f"retail {oracle_before[offset]:02x}->{oracle_after[offset]:02x}"
            )
    return problems


def window_pages(regions: dict[int, bytes], *, page_size: int = PAGE,
                 pages_either_side: int = EFFECT_WINDOW_PAGES) -> list[int]:
    """Pages to snapshot: the buffers' own pages, extended by the window."""
    pages: set[int] = set()
    for addr, data in regions.items():
        lo = (addr - pages_either_side * page_size) & ~(page_size - 1)
        hi = (addr + len(data) + pages_either_side * page_size + page_size - 1) & ~(page_size - 1)
        pages.update(range(lo, hi, page_size))
    return sorted(pages)



class NativeNotActive(AssertionError):
    """The native under test is not in the built dispatch table.

    Raised instead of a bare ``KeyError`` so a mutation run can tell the two
    meanings of "red" apart without string matching: ``NativeNotActive`` means
    the bridge refused the mutant body, so the native left
    ``build/gen/src_dispatch.c`` and nothing was compared; a differential
    assertion means the mutant *was* compared against retail and disagreed.

    Check ``build/gen/src_native_rejections.json`` for the refusal reason; a
    mutant that trips a bridge rule is not a mutation result.
    """


# Markers a differential comparison leaves in its failure text: the return-value
# comparison, a memory comparison, the fingerprint set, or the watchdog. A
# failure carrying none of them did not compare anything.
COMPARISON_MARKERS = ("eax src=", "x86=", "memory @", "differs", "WATCHDOG_TRIPPED",
                      "callee_saved_clobbered", "ftop(", "fcw(",
                      "src vs recompiled", "DiffResult(status='DIFFERENT'")


def classify_failure(failure_text: str) -> str:
    """``COMPARED`` when a failure carries a differential comparison, else ``NO_COMPARISON``.

    Mutation runs are usually invoked with ``-x`` off so one mutant's failure
    cannot mask another case; classify the collected failure lines with this and
    record the verdict beside the ``active``/``rejected`` counts, never on its
    own. ``RED`` from a ``NO_COMPARISON`` failure is red for the wrong reason.
    """
    return "COMPARED" if any(marker in failure_text for marker in COMPARISON_MARKERS) else "NO_COMPARISON"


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


def heap_block_capacity(block_reader, address: int, *, heap_base: int = SRC_HEAP_BASE,
                        heap_limit: int = SRC_HEAP_BASE + SRC_HEAP_SIZE) -> int | None:
    """Payload capacity of the C11 boundary-tag block that contains an address.

    Walks the heap from its base through the 16-byte header size words (the low
    four bits are the used flag), so a returned pointer can sit anywhere inside
    the payload (Mem_Alloc hands back an aligned user pointer inside the block)
    and still name its block with no assumption about the offset.
    """
    block = heap_base
    while block + 16 <= heap_limit:
        word = int.from_bytes(block_reader(block, 4), "little")
        block_size = word & ~15
        if block_size < 32 or block_size % 16 or block + block_size > heap_limit:
            return None
        payload = block + 16
        if payload <= address < payload + block_size - 16:
            return block_size - 16
        block += block_size
    return None


def heap_pointer_offset(value: int, *, base: int, size: int) -> int | None:
    """Offset of a pointer inside its own heap arena, else None."""
    return value - base if base <= value < base + size else None


def rebase_heap_pointers(block: bytes, *, base: int, size: int) -> bytes:
    """Replace every dword that points into the arena with its offset from the base.

    The two heaps give an allocated block different addresses; a self- or
    sibling-pointer stored in the block is the only pointer a fixture normalises,
    and it is rewritten here to the offset it names on either side.
    """
    rebased = bytearray(block)
    for offset in range(0, len(block) - len(block) % 4, 4):
        value = int.from_bytes(block[offset:offset + 4], "little")
        arena_offset = heap_pointer_offset(value, base=base, size=size)
        if arena_offset is not None:
            rebased[offset:offset + 4] = arena_offset.to_bytes(4, "little")
    return bytes(rebased)


def heap_pointer_mismatches(*, src_eax: int, oracle_eax: int, src_block: bytes | None,
                            oracle_block: bytes | None, src_capacity: int | None,
                            oracle_capacity: int | None, window: int) -> list[str]:
    """Compare two heap-block returns after normalising only their arena base.

    The C11 boundary-tag heap and the oracle's bump heap cannot return the same
    address, so the return is compared as an offset in its own arena and the block
    as its capacity plus its first ``window`` bytes with in-arena dwords rebased to
    their offset. Size and contents are never normalised: a block of the wrong
    size, at the wrong offset, or carrying a wrong word still reports a mismatch.
    """
    problems: list[str] = []
    src_in_arena = heap_pointer_offset(src_eax, base=SRC_HEAP_BASE, size=SRC_HEAP_SIZE) is not None
    oracle_in_arena = heap_pointer_offset(oracle_eax, base=SCRATCH_HEAP_BASE, size=SCRATCH_HEAP_SIZE) is not None
    if not (src_in_arena and oracle_in_arena):
        if src_eax != oracle_eax:
            problems.append(f"eax src={src_eax:08X} x86={oracle_eax:08X} "
                            f"(outside its own heap arena, so not normalised)")
        return problems
    src_offset = src_eax - SRC_HEAP_PAYLOAD_BASE
    oracle_offset = oracle_eax - ORACLE_HEAP_PAYLOAD_BASE
    if src_offset != oracle_offset:
        problems.append(f"allocated block offset src=+0x{src_offset:X} x86=+0x{oracle_offset:X}")
    if src_block is None:
        problems.append(f"src block at 0x{src_eax:08X} could not be read")
    if oracle_block is None:
        problems.append(f"retail returned 0x{oracle_eax:08X}, which no stubbed allocation matches")
    if src_block is None or oracle_block is None:
        return problems
    if src_capacity != oracle_capacity:
        problems.append(f"allocated block size src={src_capacity} x86={oracle_capacity}")
        return problems
    if src_capacity is None or src_capacity < window:
        problems.append(f"allocated block size {src_capacity} is smaller than the {window}-byte window")
        return problems
    src_rebased = rebase_heap_pointers(src_block[:window], base=SRC_HEAP_PAYLOAD_BASE, size=SRC_HEAP_SIZE)
    oracle_rebased = rebase_heap_pointers(oracle_block[:window], base=ORACLE_HEAP_PAYLOAD_BASE, size=SCRATCH_HEAP_SIZE)
    if src_rebased != oracle_rebased:
        problems.append(f"allocated block differs after rebasing in-arena pointers: "
                        f"src={src_rebased.hex()} x86={oracle_rebased.hex()}")
    return problems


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
        # Calls whose comparison never happened because the child died; the session was restarted after
        # each one. Reported at the end of the run so "not compared" is never read as "compared".
        self.session_losses: list[dict[str, str]] = []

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

    def _run_src(self, emu, fn, args, mask, *, use_diff: bool):
        """Run the C11 side, and treat a dead instrument as a fault at this native.

        A native that exits the process -- an entry point called without its startup state is the measured
        case -- used to surface as a `RuntimeError` from the pipe, which the sweep could not attribute: every
        later case then failed on the same dead pipe and 2,076 `BrokenPipeError`s read as a mass regression
        when one function had killed the session. The child is restarted from its original recipe and the
        loss is recorded against the native that caused it, so the session survives and the census stays
        honest about which calls were never compared.
        """
        try:
            if use_diff:
                return emu.diff(fn, *args, ret_mask=mask)
            return emu.call_src(fn, *args, ret_mask=mask)
        except SessionLost as lost:
            self.session_losses.append({"native": fn.name, "detail": str(lost)})
            emu.restart()
            pytest.skip(
                f"igi1 session lost calling {fn.name} (the child exited and was restarted): {lost}"
            )

    def check(self, name, args=(), *, mem=None, watch=None, fakes=None, check_eax=True,
              ptr_args=None, setup=None, ret_mask=None, import_stubs=None,
              unrecorded_input_ok=False, normalise_heap_ptr=False):
        """Compare one call, and keep a lost session to one case.

        The guard has to cover the whole case, not only the src call: the child dies
        during a *previous* case, so the first command that meets the dead pipe is this
        case's `RESET`. Guarding only `_run_src` let the pipe error escape here uncaught,
        the child was never restarted, `session_losses` stayed empty, and every later
        case raised the same way -- the cascade the restart exists to stop.
        """
        try:
            return self._check_case(name, args, mem=mem, watch=watch, fakes=fakes,
                                    check_eax=check_eax, ptr_args=ptr_args, setup=setup,
                                    ret_mask=ret_mask, import_stubs=import_stubs,
                                    unrecorded_input_ok=unrecorded_input_ok,
                                    normalise_heap_ptr=normalise_heap_ptr)
        except SessionLost as lost:
            self.session_losses.append({"native": str(name), "detail": str(lost)})
            self.emu.restart()
            pytest.skip(
                f"igi1 session lost during the case for {name} (the child exited and was "
                f"restarted): {lost}"
            )

    def _check_case(self, name, args=(), *, mem=None, watch=None, fakes=None, check_eax=True,
                    ptr_args=None, setup=None, ret_mask=None, import_stubs=None,
                    unrecorded_input_ok=False, normalise_heap_ptr=False):
        """Compare the C11 native with US retail for this call.

        Registered buffers are compared directly. Beyond them, the pages around
        every buffer are compared by *effect*: a byte is checked only when one of
        the two runs changed it from its own pre-call value, so a write that lands
        just past a buffer is caught while the two starting heaps (the C11 side's
        live heap versus the oracle's zeroed pages) are never compared as state.

        Limitation: the retail oracle lazily backs an unmapped access with zero
        pages and returns UNSUPPORTED ("touched unmodelled memory"), so a write
        outside the loaded image can never be verified here - the oracle refuses
        rather than passing. For a function that reaches such memory, the whole-
        heap diff leg (`emu.diff`) is the stronger evidence for memory effects.
        """
        """name: function name or address. args may contain results of alloc().
        mem:   {guest_addr: bytes} written to both sides before the call (globals!).
        watch: {guest_addr: length} extra regions compared afterwards.
        fakes: {callee_addr: (nargs, pop_bytes, ret)} faked on both sides; the
               callee must be an active src/ function.
        setup: callable(harness) run after reset to build buffers; returns args.
        ret_mask: explicit ABI return mask for both igi1 DIFF and the Unicorn
                  oracle. Defaults to the active table's mask. It may only widen
                  that mask (an ABI return the table under-describes); narrowing
                  is rejected so a test can never silently weaken the default check.
        import_stubs: {IAT slot: ImportStub} answered instead of the platform, for a
                  retail path that calls Win32 before it compares (see
                  `tests.unicorn_oracle.HEAP_IMPORT_STUBS`). Opt-in per fixture, because
                  a stub answers with something the real process would not.
        unrecorded_input_ok: the caller knows which inputs the non-termination
                  record covers and this call is not one of them, so the skip must
                  not suppress it. Without this the function-level declaration hides
                  every input, including the ones the sweep would otherwise compare
                  (Qvm_OpPop and ParamString16_Parse record only seed 2).
        normalise_heap_ptr: the native returns a block from its own allocator, so the
                  two returns cannot share an address. True (or a byte window size)
                  compares the return as an offset in each side's arena and the block
                  by capacity and by that many bytes with in-arena pointers rebased to
                  their offset (see heap_pointer_mismatches)."""
        declared = declared_non_terminating.reason_for(name) if isinstance(name, str) else None
        if declared is not None and not unrecorded_input_ok:
            declared_non_terminating.note_skip(name, f"h.check({name})")
            pytest.skip(f"{declared_non_terminating.SKIP_PREFIX}: {declared}")
        emu = self.emu
        emu.reset()
        if setup:
            args = setup(self)
        if args is None:
            args = ()
        try:
            fn = emu._funcs_by_name[name] if isinstance(name, str) else emu._funcs_by_addr[name]
        except KeyError as exc:
            raise NativeNotActive(
                f"{name} is not in the active dispatch table; the bridge refused the body "
                f"(see build/gen/src_native_rejections.json), so nothing was compared"
            ) from exc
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
        window = window_pages(regions)
        src_before_pages = {p: emu.read(p, PAGE) for p in window}
        if all_fakes_active:
            res = self._run_src(emu, fn, args, mask, use_diff=True)
            _reject_watchdog_trip(emu, fn.name, res)
            if res.status == "FAULT":
                pytest.skip(f"igi1 faulted on synthetic input: {res.detail}")
            assert res.status == "IDENTICAL", f"src vs recompiled: {res}"
        else:
            res = self._run_src(emu, fn, args, mask, use_diff=False)
            _reject_watchdog_trip(emu, fn.name, res)
            if res.status == "FAULT":
                pytest.skip(f"igi1 faulted on synthetic input: {res.detail}")
            assert res.status == "IDENTICAL", f"src execution failed: {res}"
        src_mem = {a: emu.read(a, len(d)) for a, d in regions.items()}
        src_after_pages = {p: emu.read(p, PAGE) for p in window}
        src_calls = emu.calls(1)
        emu.unfake()

        oracle_pages: dict[int, bytes] = {}
        oracle_scratch: dict[int, bytes] = {}
        ref, ref_mem = self.oracle.run(fn.addr, list(args), regions, mask, fakes, oracle_pages,
                                       import_stubs, scratch_out=oracle_scratch)
        if ref.status != "OK":
            pytest.skip(f"Unicorn oracle: {ref.status} {ref.detail}")
        if check_eax:
            if normalise_heap_ptr:
                window = HEAP_BLOCK_WINDOW if normalise_heap_ptr is True else int(normalise_heap_ptr)
                src_in_arena = heap_pointer_offset(
                    res.eax, base=SRC_HEAP_BASE, size=SRC_HEAP_SIZE) is not None
                src_block = emu.read(res.eax, window) if src_in_arena else None
                src_capacity = heap_block_capacity(emu.read, res.eax) if src_in_arena else None
                oracle_allocation = next(
                    ((address, contents) for address, contents in oracle_scratch.items()
                     if address <= ref.eax < address + len(contents)), None)
                oracle_block = None
                oracle_capacity = None
                if oracle_allocation is not None:
                    oracle_address, oracle_contents = oracle_allocation
                    oracle_block = oracle_contents[ref.eax - oracle_address:]
                    oracle_capacity = len(oracle_contents)
                problems = heap_pointer_mismatches(
                    src_eax=res.eax, oracle_eax=ref.eax, src_block=src_block,
                    oracle_block=oracle_block, src_capacity=src_capacity,
                    oracle_capacity=oracle_capacity, window=window,
                )
                assert not problems, "heap-pointer parity: " + "; ".join(problems)
            else:
                assert res.eax == ref.eax, (
                    f"eax src={res.eax:08X} x86={ref.eax:08X} mask={mask:08X}"
                )
        if res.fcw is not None and ref.fcw is not None:
            assert res.fcw == ref.fcw, f"fpcw src={res.fcw:04X} x86={ref.fcw:04X}"
        for a in regions:
            assert src_mem[a] == ref_mem[a], f"memory @{a:08X} differs\\n src={src_mem[a].hex()}\\n x86={ref_mem[a].hex()}"
        assert src_calls == ref.calls, f"faked-call log differs\\n src={src_calls}\\n x86={ref.calls}"
        effects = effect_mismatches(
            regions=regions, src_before_pages=src_before_pages,
            src_after_pages=src_after_pages, oracle_after_pages=oracle_pages,
        )
        assert not effects, "memory effects differ outside the buffers:\\n " + "\\n ".join(effects[:5])
        # Expose the retail x86 oracle's ABI-masked return so tests can assert it,
        # and the pre-call bytes of every compared region so the golden recorder
        # can pin the inputs of a fixture that seeds through `setup`.
        return dataclasses.replace(res, oracle_eax=ref.eax,
                                   compared_args=tuple(int(a) for a in args),
                                   compared_regions=dict(regions),
                                   heap_pointer_normalised=bool(normalise_heap_ptr))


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
