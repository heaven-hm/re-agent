"""Dedicated differential test for HeightMap_Collect (US retail VA 0x00507D00).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_editcam_heightmap.py :: test_enter_leave
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


CASES = [
    (-1, 0, 1, 0),
    (0, 2, 0, 0),
    (0, 2, 1, 0),
    (5, 7, 1, 5),
    (1, 1, 0x80, 7),
]


@pytest.mark.parametrize("hmp,slot,present,count", CASES)
def test_HeightMap_Collect(h, hmp: int, slot: int, present: int, count: int) -> None:
    # Input: heightmap hmpIndex/slot and collision-bump table entry.
    # Expected: slot appended only when hmpIndex >= 0 and bump record != 0.
    def setup(e, hi=hmp, sl=slot, pr=present, c=count):
        hm = e.alloc(b"\xAA" * 0x100)
        e.write(hm + 0xBC, u32(hi))
        e.write(hm + 0xF8, u32(sl))
        e.write(0x00B97D40, bytes(0x40))
        e.write(0x00B97DF4, u32(c))
        e.write(0x00BA2088 + sl * 0x30, u32(pr))
        return hm,

    h.check("HeightMap_Collect", setup=setup, check_eax=False)
