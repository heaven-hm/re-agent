"""Dedicated differential test for Display_ClearCallbacks (US retail VA 0x00491860).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_win_display.py :: test_clear_callbacks
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("used", [0, 3, 15, 31, 32])
def test_Display_ClearCallbacks(h, used: int) -> None:
    # Input: 32-slot display callback pool with `used` populated slots and
    # three list-head globals. Expected: list heads zeroed and every slot fn
    # cleared while slot next pointers remain unchanged.
    def setup(e, n=used):
        vals = []
        for i in range(32):
            vals += [0x5000 + i, (0x100 + i) if i < n else 0]
        e.write(0x00C28A40, u32(*vals))
        e.write(0x00BCADEC, u32(0x1234))
        e.write(0x00BCADFC, u32(0x5678))
        e.write(0x00BCAE00, u32(0x9ABC))
        return ()

    h.check("Display_ClearCallbacks", setup=setup, check_eax=False)
