"""Dedicated differential test for RainDynCubeObj_GetHits (US retail VA 0x004F8140).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_graphnode_rain.py :: test_get_hits
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import pytest
from tests.harness import u32


@pytest.mark.parametrize("mask", [0x00, 0x01, 0x81, 0xFF, 0x26, 0x80])
def test_RainDynCubeObj_GetHits(h, mask: int) -> None:
    # Input: eight global rain slots at 0x00A76CA4, each pointing to a rain
    # object with drop count at +0x4288 when its bit is set in mask.
    # Expected: hits[i] = rain + 0x2D18 and counts[i] = rain count for each
    # nonzero slot, with *num = number of hits.
    def setup(e, m=mask):
        rains = []
        for i in range(8):
            if m >> i & 1:
                r = e.emu.alloc(0x4290)
                e.write(r + 0x4288, u32(10 + i))
                rains.append(r)
            else:
                rains.append(0)
        e.write(0x00A76CA4, u32(*rains))
        out = e.alloc(bytes(0x50))
        e.write(out + 0x40, u32(99))
        return out, out + 0x20, out + 0x40

    res = h.check("RainDynCubeObj_GetHits", setup=setup, check_eax=False)
    assert res.eax == res.retail_eax
