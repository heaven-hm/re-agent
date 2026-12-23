"""Dedicated differential test for HeightMap_Create (US retail VA 0x00506DE0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_editcam_heightmap.py :: test_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_HeightMap_Create(h, fill: int) -> None:
    # Input: heightmap storage prefilled with a byte pattern and world ptr.
    # Expected: all fields and seeded random state initialized identically.
    def setup(e, f=fill):
        e.write(0x00A44344, u32(0x4444))
        return e.alloc(bytes([f]) * 0x100),

    h.check("HeightMap_Create", setup=setup, check_eax=False)
