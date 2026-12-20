"""Dedicated differential test for SplineCache_Remove (US retail VA 0x0051A8C0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_spline.py :: test_cache_remove
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("needle", [0x1234, 0x5555, 0x6666, 0x7777, 0x9999])
def test_SplineCache_Remove(h, needle: int) -> None:
    # Input: a four-entry spline cache and a needle.
    # Expected: matching entry removed (or no change for a miss), return 1/0.
    table = u32(0x1234, 0x5555, 0x6666, 0x7777)
    h.check("SplineCache_Remove", args=(needle,), mem={0x00720558: table})
