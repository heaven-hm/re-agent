"""Dedicated differential test for Lightmap_GetDir (US retail VA 0x0051C3C0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_litmap_lightmap.py :: test_get_dir
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0xAA, 0xFF])
def test_Lightmap_GetDir(h, fill: int) -> None:
    # Input: prefilled output path buffer at 0x00A83A20.
    # Expected: identical output bytes from the US retail path builder.
    h.check("Lightmap_GetDir", mem={0x00A83A20: bytes([fill]) * 0x80}, check_eax=False)
