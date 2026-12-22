"""Dedicated differential test for StatusMessageScreen_Clear (US retail VA 0x004868D0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_menu.py :: test_status_message_screen
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.

Limitation: the nonzero-flag path calls StatusMessageScreen_RemoveLine and the
grouped baseline currently faults in igi1 with signal_10 on that synthetic
state. This file verifies the 24 flag offsets and the no-removal path only.
"""

import pytest


@pytest.mark.parametrize("fill", [0x00, 0x55, 0xAA, 0xFF])
def test_StatusMessageScreen_Clear(h, fill: int) -> None:
    # Input: base screen storage filled with a pattern, with all 24 line-present
    # flags explicitly zeroed at +0x40 stride 0x102C.
    # Expected: returns 0 and leaves the screen unchanged.
    def setup(e, f=fill):
        screen = e.alloc(bytes([f]) * 0x200)
        for i in range(24):
            e.write(screen + 0x40 + i * 0x102C, b"\x00")
        return screen,

    h.check("StatusMessageScreen_Clear", setup=setup)
