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
    from tests.unicorn_oracle import IMPORT_STUBS, ImportStub, UnicornOracle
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
