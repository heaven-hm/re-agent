"""Dedicated differential test for TextBox_Delete (US retail VA 0x0041AD20).

Source under test: src/menu/TextBox_Delete.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body releases a text box: when the text pointer at +0x94 is non-zero it frees the text
through `Text_Free` and clears the slot, then clears the flag word at +0x21a0 and frees the two
`VarString`s at +0x21a4 and +0x21f4.

The case seeds no text (so the `Text_Free` arm is skipped) and empty var strings (their count
word at +0x13 is zero, so no task reference is walked and no buffer is freed); the flag word is
seeded non-zero so the store is visible.
"""
from __future__ import annotations

import struct

TEXTBOX = 0x00D00000
TEXTBOX_SIZE = 0x2260
TEXT_SLOT_OFFSET = 0x94
FLAG_OFFSET = 0x21A0
FIRST_VARSTRING_OFFSET = 0x21A4
SECOND_VARSTRING_OFFSET = 0x21F4
FLAG_SEED = 0x5A5A5A5A


def _textbox(flag: int) -> bytes:
    buf = bytearray(TEXTBOX_SIZE)
    struct.pack_into("<I", buf, TEXT_SLOT_OFFSET, 0)
    struct.pack_into("<I", buf, FLAG_OFFSET, flag)
    return bytes(buf)


def test_TextBox_Delete_clears_the_text_box_flag(h) -> None:
    result = h.check(
        "TextBox_Delete",
        args=[TEXTBOX],
        mem={TEXTBOX: _textbox(FLAG_SEED)},
        watch={TEXTBOX: TEXTBOX_SIZE},
    )
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert struct.unpack("<I", h.emu.read(TEXTBOX + FLAG_OFFSET, 4))[0] == 0
