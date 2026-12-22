"""Dedicated differential test for Display_AddCallback (US retail VA 0x00491650).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_win_display.py :: test_add_callback
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


@pytest.mark.parametrize("head_init", [0, 0x1234])
@pytest.mark.parametrize("used", [0, 1, 5, 31])
def test_Display_AddCallback(h, used: int, head_init: int) -> None:
    # Input: 32-slot display callback pool with the first `used` slots busy.
    # Expected: first free slot gets next=head_init and fn=callback; *listHead updated.
    def setup(e, n=used, h0=head_init):
        vals = []
        for i in range(32):
            vals += [0, 0x100 + i] if i < n else [0, 0]
        e.write(0x00C28A40, u32(*vals))
        head = e.alloc(u32(h0))
        return 0x402000, head

    h.check("Display_AddCallback", setup=setup)
