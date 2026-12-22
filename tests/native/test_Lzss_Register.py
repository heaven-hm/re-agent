"""Dedicated differential test for Lzss_Register (US retail VA 0x00530800).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_freecam_lzss.py :: test_codec_register
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0xFF])
def test_Lzss_Register(h, fill: int) -> None:
    # Input: prefilled codec table at 0x00A845D8.
    # Expected: codec 0 entry points to 0x0054F778; other bytes unchanged.
    h.check("Lzss_Register", mem={0x00A845D8: bytes([fill]) * 16}, check_eax=False)
