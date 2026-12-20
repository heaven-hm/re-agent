"""Dedicated differential test for AmbientArea_Create (US retail VA 0x0044C2C0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_aiaction_area.py :: test_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_AmbientArea_Create(h, fill: int) -> None:
    # Input: ambient-area storage prefilled with a byte pattern.
    # Expected: exact field initialization by the US retail implementation.
    def setup(e, f=fill):
        return e.alloc(bytes([f]) * 0x210),

    h.check("AmbientArea_Create", setup=setup, check_eax=False)
