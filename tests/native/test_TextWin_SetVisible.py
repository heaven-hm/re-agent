"""Dedicated differential test for TextWin_SetVisible (US retail VA 0x004E7830).

Retail sign-extends the byte argument (`movsx eax, byte [esp+8]`) and stores the
32-bit value at `[textWin + 4]`. The signed extension is the boundary: 0xFF must
land as 0xFFFFFFFF, not 0x000000FF. The recovered body matches; the narrow read is
recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

TEXTWIN = 0x00B00000


def test_TextWin_SetVisible_stores_the_sign_extended_flag(h) -> None:
    for visible, expected in ((1, 1), (0, 0), (0xFF, 0xFFFFFFFF)):
        h.check("TextWin_SetVisible", [TEXTWIN, visible],
                mem={TEXTWIN: bytes(0x40)}, watch={TEXTWIN: 0x40})
        stored = int.from_bytes(h.emu.read(TEXTWIN + 4, 4), "little")
        assert stored == expected, f"visible={visible:#x}: stored {stored:#x}"
