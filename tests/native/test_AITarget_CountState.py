"""Dedicated differential test for AITarget_CountState (US retail VA 0x00451270).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_humanai_move.py :: test_target_states
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("who", [0, 1, 2, 3])
def test_AITarget_CountState(h, who: int) -> None:
    # Upstream test_humanai_move.py::test_target_states (CountState).
    # US AITarget layout: ids at +0x10, states at +0x90, count at +0x128.
    human = 0x5678
    humans = [0x10, 0x11, 0x12][:who] + ([human] if who < 3 else [])
    states = [5, 6, 5, 9][:len(humans)]
    buf = bytearray(0x200)
    count = len(humans)
    if count:
        buf[0x10:0x10 + 4 * count] = u32(*humans)
        buf[0x90:0x90 + 4 * count] = u32(*states)
    buf[0x128:0x12C] = u32(count)
    h.check("AITarget_CountState", setup=lambda e: (e.alloc(bytes(buf)), 5))
