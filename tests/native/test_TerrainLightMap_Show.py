"""Dedicated differential test for TerrainLightMap_Show (US retail VA 0x004F82B0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_graphnode_lightmap.py :: test_show
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("ret,tex", [(0, 0), (1, 0), (0, 0x1234), (1, 0x1234), (1, 1), (0, 0x7E7)])
def test_TerrainLightMap_Show(h, ret: int, tex: int) -> None:
    # Input: lightmap task with optional texture and visible-count state.
    # Expected: visible set and visible list updated only when texture != 0.
    def setup(e, r=ret, t=tex):
        lm = e.alloc(bytes(0x200))
        e.write(lm + 0x108, u32(t))
        e.write(lm + 0xD8, u32(33))
        e.write(0x00B97D24, u32(0))
        e.write(0x00B97B20, bytes(64))
        e.write(0x00A758BE, bytes([0 if r == 0 else 1]))
        e.write(0x00A758BD, bytes([1 if r == 0 else 0]))
        return lm,

    h.check("TerrainLightMap_Show", setup=setup)
