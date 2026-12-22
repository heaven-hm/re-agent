"""Dedicated differential test for SplinePath_Create (US retail VA 0x0051A240).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_spline.py :: test_create
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0xAA, 0xFF])
def test_SplinePath_Create(h, fill: int) -> None:
    # Input: prefilled spline path storage.
    # Expected: 100 dwords from +0x68 and the two tail fields cleared to zero.
    def setup(e):
        return e.alloc(bytes([fill]) * 0x240),

    h.check("SplinePath_Create", setup=setup)
