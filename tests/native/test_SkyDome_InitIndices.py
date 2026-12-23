"""Dedicated differential test for SkyDome_InitIndices (US retail VA 0x0052CFA0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_terredit_sky.py :: test_init_indices
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_SkyDome_InitIndices(h, fill: int) -> None:
    # Input: sky-dome storage prefilled with a byte pattern.
    # Expected: all 1,900+ index entries initialized identically.
    def setup(e, f=fill):
        return e.alloc(bytes([f]) * 0xEE0),

    h.check("SkyDome_InitIndices", setup=setup, check_eax=False)
