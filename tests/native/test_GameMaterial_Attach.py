"""Dedicated differential test for GameMaterial_Attach (US retail VA 0x00408390).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_material.py :: test_attach
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_GameMaterial_Attach(h, fill: int) -> None:
    # Input: terrain object prefilled with a byte pattern.
    # Expected: all 32 material slots attached by Terrain_SetMaterial identically.
    def setup(e, f=fill):
        return e.alloc(bytes([f]) * 0xE00),

    h.check("GameMaterial_Attach", setup=setup, check_eax=False)
