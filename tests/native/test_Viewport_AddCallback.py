"""Dedicated differential test for Viewport_AddCallback (US retail VA 0x004E8290).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_viewport.py :: test_viewport_add_callback
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("used", [0, 3, 14, 15])
def test_Viewport_AddCallback(h, used: int) -> None:
    # Upstream test_viewport.py::test_viewport_add_callback.
    vals = [0x1111] * used + [0] * (15 - used)
    if used == 14:
        vals[1] = 0
    h.check("Viewport_AddCallback", args=(0x2222,),
            mem={0x00A5EBE0: u32(*vals)})
