"""Differential tests for ParamEvent_Alloc (retail VA 0x004F1B20).

ParamEvent_Alloc is the global parameter-event bitmap allocator used by
Param_Init: it scans the 16-byte used table at US_PARAM_EVENT_USED_BASE
(0x00A758C8), sets the first free slot to 1 and returns its index.  The
recovered C11 (src/script/ParamEvent_Alloc.c) is an active hook; these cases
compare it against the original US retail x86 through the existing Unicorn +
igi1 DIFF harness (`h.check`), and lock the first-free/reuse semantics as a
regression test for the Param_Init/event subsystem.

The all-slots-used error path is intentionally not driven: retail and the C
both call Error_Show and then spin forever (the C has `for (;;) {}`), so it
cannot terminate a differential run.
"""
from __future__ import annotations

import pytest
# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

BITMAP = 0x00A758C8

# (initial 16-byte used bitmap, expected first-free returned index)
CASES = [
    (bytes(16), 0),                                   # fresh Param_Init state
    (bytes([1, 1, 1]) + bytes(13), 3),                # skip a full prefix
    (bytes([1, 0]) + bytes(14), 1),                   # reuse a freed hole
    (bytes([1] * 7 + [0] + [1] * 8), 7),              # free slot mid-table
    (bytes([1] * 15 + [0]), 15),                      # last free slot (boundary)
]


@pytest.mark.parametrize("bitmap,expected", CASES)
def test_paramevent_alloc_first_free(h, bitmap: bytes, expected: int) -> None:
    res = h.check("ParamEvent_Alloc", [], mem={BITMAP: bitmap})
    # h.check already asserts src==retail eax, final bitmap memory and calls;
    # lock the specific allocated index as the regression expectation.
    assert (res.eax & 0xFF) == expected, (
        f"ParamEvent_Alloc returned {res.eax:#x}, expected first-free {expected}"
    )
