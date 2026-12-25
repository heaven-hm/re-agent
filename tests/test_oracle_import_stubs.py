"""The oracle's Win32 import stubs: enumerated, documented, and off-switchable.

A process-startup function (``AppMain_WinMain``, the CRT entry) calls Win32 before
it does anything comparable. Without a stub the oracle runs off into the
unresolved thunk that the file image stores in the IAT slot and faults, which is
why no such function has a retail comparison today.

These tests pin the three properties the stub table must keep:

* a listed slot answers with its documented value, and the value reaches the
  caller (``Timer_GetMs`` returns exactly what ``GetTickCount`` gave it);
* a slot that is not listed still faults as before, and the fault names the
  import that was missing rather than reporting a bare memory error;
* the table itself agrees with the retail IAT, so a typo in an address or a
  symbol cannot silently stub the wrong import.

``Timer_GetMs`` (0x00490370) is the subject for the first two because its body is
``return GetTickCount() - global``: one import, one observable return, no other
unmodelled dependency.
"""
from __future__ import annotations

import pytest

from tests.emu import find_retail_exe, verify_retail_sha256
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

try:
    from tests.unicorn_oracle import (HEAP_IMPORT_STUBS, IMPORT_STUBS, SCRATCH_HEAP_BASE,
                                      SCRATCH_HEAP_SIZE, ImportStub, UnicornOracle)
except ImportError:                     # unicorn / pefile missing
    UnicornOracle = None

TIMER_GET_MS = 0x00490370
GET_TICK_COUNT_SLOT = 0x00533120
TICKS = 0x00123456
GLOBAL_TICK_BASE = 0x005C8E34          # the global Timer_GetMs subtracts


@pytest.fixture(scope="module")
def oracle():
    if UnicornOracle is None:
        pytest.skip("unicorn/pefile not installed (see tests/requirements.txt)")
    exe = find_retail_exe()
    verify_retail_sha256(exe)
    return UnicornOracle(exe)


def test_a_stubbed_import_answers_and_its_value_reaches_the_caller(oracle: UnicornOracle) -> None:
    res, _ = oracle.run(TIMER_GET_MS, [], {},
                        import_stubs={GET_TICK_COUNT_SLOT: ImportStub("GetTickCount", TICKS)})
    assert res.status == "OK", res.detail
    assert res.eax == TICKS, hex(res.eax)
    assert [(name, slot) for name, slot, _ in res.stub_calls] == [("GetTickCount", GET_TICK_COUNT_SLOT)]
    assert res.missing_imports == []


def test_an_unlisted_import_still_faults_and_is_named(oracle: UnicornOracle) -> None:
    res, _ = oracle.run(TIMER_GET_MS, [], {}, import_stubs={})
    assert res.status in ("FAULT", "UNSUPPORTED"), res
    assert res.stub_calls == []
    assert "GetTickCount" in res.missing_imports
    assert "GetTickCount" in res.detail, res.detail


def test_no_table_means_no_stubs(oracle: UnicornOracle) -> None:
    """The default is off, and an unstubbed import is reported rather than surfaced.

    This is not caution for its own sake. An unstubbed import falls through the
    oracle's zero-page path, so the run can come back ``OK`` with a value the
    import never produced: these very bytes are what make
    ``tests/native/test_qtask.py::test_src_qtask_Timer_GetMs`` compare the C11
    side's real tick (0xFDE8) against a retail side that never ran ``GetTickCount``
    (0). Turning the table on by default would have hidden that behind a stub of
    our choosing instead of declaring it.
    """
    res, _ = oracle.run(TIMER_GET_MS, [], {})
    assert res.stub_calls == []
    assert "GetTickCount" in res.missing_imports, res
    if res.status == "OK":
        assert res.eax == 0, hex(res.eax)   # the zero-page path's value, not a tick


def test_the_table_matches_the_retail_iat(oracle: UnicornOracle) -> None:
    """Every entry must name the import its slot really resolves to."""
    wrong = []
    for slot, stub in IMPORT_STUBS.items():
        if slot not in oracle._imports:
            wrong.append(f"{slot:08X} is not an IAT slot")
        elif oracle._imports[slot] != stub.name:
            wrong.append(f"{slot:08X} is {oracle._imports[slot]}, table says {stub.name}")
    assert not wrong, "; ".join(wrong)


def test_a_custom_table_replaces_the_default_one(oracle: UnicornOracle) -> None:
    res, _ = oracle.run(TIMER_GET_MS, [], {},
                        import_stubs={GET_TICK_COUNT_SLOT: ImportStub("GetTickCount", 7)})
    assert res.eax == 7
    # A slot that the custom table omits is not stubbed, even if the default table
    # lists it: the caller's table is the whole answer.
    empty, _ = oracle.run(TIMER_GET_MS, [], {}, import_stubs={})
    assert empty.status in ("FAULT", "UNSUPPORTED")


OPERATOR_NEW = 0x004AA6AE      # MSVC's allocating helper reached by Script_EvalExpr
OPERATOR_NEW_ARGS = [0x20]     # one size argument; its `ret` sits above it

# The regression that the 31-slot table could not have caught. The boot chain's
# stubbed calls sit where nothing returns afterwards, and the one 0-argument case
# that does return (`Timer_GetMs`/`GetTickCount`) has nothing to pop, so both
# passed while the stub branch left every stdcall stack adjustment undone.
#
# `0x004AA6AE` is `operator new`-style code that ends `... call [HeapAlloc];
# pop esi; ret`, so it is a *returning* path with a three-argument stubbed
# import. Measured before the adjustment, with the scratch block mapped at
# 0x30000000 and the call at 0x004AA71A:
#
#   esp=7EFFE70C  slots=[0x0, 0x0, 0x20, 0x1, 0x4AA692]
#        ^ three HeapAlloc arguments, then the saved esi (0x1), then the return address
#   the `ret` at 0x004AA721 popped 0x1  ->  UC_ERR_FETCH_UNMAPPED
#
# With the arguments removed the way the real callee removes them, the same run
# returns: status OK, and the allocation is writable guest memory whose value the
# caller receives in eax.
def test_a_stubbed_import_with_arguments_returns_to_its_caller(oracle: UnicornOracle) -> None:
    res, _ = oracle.run(OPERATOR_NEW, OPERATOR_NEW_ARGS, {}, import_stubs=HEAP_IMPORT_STUBS)
    assert res.status == "OK", res.detail
    assert [(name, slot) for name, slot, _ in res.stub_calls][0] == ("HeapAlloc", 0x005330AC)
    assert res.eax >= SCRATCH_HEAP_BASE, hex(res.eax)


def test_each_allocation_gets_its_own_block_and_the_call_is_repeatable(oracle: UnicornOracle) -> None:
    """Retail writes into the block it is handed, so a constant address would alias.

    `AddAmmo_Changed` writes four non-zero bytes into its allocation before freeing
    it, and a path holding two allocations would collide at one address. Each
    allocation gets its own slice, and equal inputs still produce equal addresses
    so a recorded vector's inputs replay to the same run.
    """
    unaided, _ = oracle.run(OPERATOR_NEW, OPERATOR_NEW_ARGS, {})
    assert unaided.status in ("FAULT", "UNSUPPORTED")      # no table, no stub: unchanged
    first, _ = oracle.run(OPERATOR_NEW, OPERATOR_NEW_ARGS, {}, import_stubs=HEAP_IMPORT_STUBS)
    again, _ = oracle.run(OPERATOR_NEW, OPERATOR_NEW_ARGS, {}, import_stubs=HEAP_IMPORT_STUBS)
    assert first.status == "OK" and again.status == "OK"
    assert first.eax == again.eax, "the same call must be repeatable"


def test_two_allocations_in_one_run_do_not_alias(oracle: UnicornOracle) -> None:
    from unicorn import Uc, UC_ARCH_X86, UC_MODE_32

    from tests.unicorn_oracle import _ScratchHeap

    scratch = _ScratchHeap(Uc(UC_ARCH_X86, UC_MODE_32))
    first = scratch.alloc(0x20)
    second = scratch.alloc(0x20)
    assert first != second
    assert second >= first + 0x20
    with pytest.raises(RuntimeError, match="scratch heap exhausted"):
        scratch.alloc(SCRATCH_HEAP_SIZE)


def test_scratch_out_returns_the_block_the_stub_handed_the_retail_code(oracle: UnicornOracle) -> None:
    """A fixture that compares the allocated block reads it from ``scratch_out``.

    ``pages_out`` only carries the caller's buffer windows, so the block the stubbed
    HeapAlloc returned is otherwise unreachable from the Python side.
    """
    blocks: dict[int, bytes] = {}
    res, _ = oracle.run(OPERATOR_NEW, OPERATOR_NEW_ARGS, {},
                        import_stubs=HEAP_IMPORT_STUBS, scratch_out=blocks)
    assert res.status == "OK", res.detail
    assert res.eax in blocks, f"no captured block at 0x{res.eax:08X}"
    assert len(blocks[res.eax]) == 0x20
    assert blocks[res.eax] == bytes(0x20)      # OPERATOR_NEW does not write into it


def test_the_stack_adjustment_is_the_import_arity(oracle: UnicornOracle) -> None:
    """`pop_bytes` defaults to the real signature's size, and every slot names one."""
    wrong = [f"{slot:08X} {stub.name} args={stub.args}"
             for slot, stub in IMPORT_STUBS.items()
             if (stub.pop_bytes if stub.pop_bytes is not None else 4 * stub.args) != 4 * stub.args]
    assert not wrong, "; ".join(wrong)
    assert HEAP_IMPORT_STUBS[0x005330AC].args == 3      # HeapAlloc(hHeap, flags, size)
    assert IMPORT_STUBS[0x00533120].args == 0           # GetTickCount(void)
