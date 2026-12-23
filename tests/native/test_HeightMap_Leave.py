"""Dedicated differential test for HeightMap_Leave (US retail VA 0x00506F60).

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


@pytest.mark.parametrize("shown", [0, 1, 0x100])
@pytest.mark.parametrize("count", [0, 1, 7])
def test_HeightMap_Leave(h, shown: int, count: int) -> None:
    # Input: heightmap shown flag, collision-bump list and depth count.
    # Expected: if shown, depth decremented and new top-of-stack restored.
    def setup(e, sh=shown, c=count):
        hm = e.alloc(b"\xAA" * 0x100)
        e.write(hm + 0xE8, u32(sh))
        e.write(0x00B97D40, b"".join(u32(0x1000 + i) for i in range(8)))
        e.write(0x00B97DF4, u32(c))
        e.write(0x00BA2058, u32(0x1234))
        return hm,

    h.check("HeightMap_Leave", setup=setup, check_eax=False)
