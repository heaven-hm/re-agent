"""Dedicated differential test for StatusMessageScreen_Create (US retail VA 0x00485B20).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_menu.py :: test_status_message_screen
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_StatusMessageScreen_Create(h, fill: int) -> None:
    # Input: base screen storage plus 24 explicit line-present flag bytes
    # prefilled with fill. Expected: all 24 flags cleared; other state identical.
    def setup(e, f=fill):
        base = e.alloc(bytes(0x200))
        for i in range(24):
            e.write(base + 0x40 + i * 0x102C, bytes([f]))
        return base,

    h.check("StatusMessageScreen_Create", setup=setup, check_eax=False)
