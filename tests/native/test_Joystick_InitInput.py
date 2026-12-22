"""Dedicated differential test for Joystick_InitInput (US retail VA 0x00509F00).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_sysmisc_joystick.py :: test_init_input
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


CASES = [(0, 0, 0), (1, 1, 0), (5, 0, 7), (7, 0x80, 0xFF)]


@pytest.mark.parametrize("index,present,button", CASES)
def test_Joystick_InitInput(h, index: int, present: int, button: int) -> None:
    # Input: joystick index, presence byte at 0x00A7B4E0+i, and button byte at
    # 0x00A7B440+i*0x2C. Expected: entry at 0x00BCAA00+i*0x28 initialized.
    def setup(e, i=index, p=present, b=button):
        e.write(0x00A7B4E0, bytes([p]))
        e.write(0x00A7B440 + i * 0x2C, bytes([b]))
        e.write(0x00BCAA00, bytes(0x180))
        return (i,)

    h.check("Joystick_InitInput", setup=setup, check_eax=False)
