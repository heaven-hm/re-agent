"""Dedicated differential test for ListBox_Clear (US retail VA 0x0041E990).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_menu.py :: test_listbox_clear
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_ListBox_Clear(h, fill: int) -> None:
    # Input: full-size list box storage prefilled with a byte pattern.
    # Expected: 64 entries cleared at +0xE0 stride 0x2C and three dwords at +0xBE0.
    def setup(e):
        return e.alloc(bytes([fill]) * 0xC00),

    h.check("ListBox_Clear", setup=setup, check_eax=False)
