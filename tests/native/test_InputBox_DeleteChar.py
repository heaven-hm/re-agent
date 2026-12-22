"""Dedicated differential test for InputBox_DeleteChar (US retail VA 0x0041D660).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_menu.py :: test_inputbox_delete_char
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("pos", [0, 1, 2, 5, 6])
def test_InputBox_DeleteChar(h, pos: int) -> None:
    # Input: input box with text "abcdef" at +0x54 and cursor position.
    # Expected: characters from pos shifted left through the NUL; cursor updated.
    def setup(e, p=pos):
        box = e.alloc(b"\xAA" * 0x200)
        e.write(box + 0x54, b"abcdef\0")
        return box, p

    h.check("InputBox_DeleteChar", setup=setup, check_eax=False)
