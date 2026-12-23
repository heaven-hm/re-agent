"""Dedicated differential test for TextWin_Scroll (US retail VA 0x004E77D0).

Retail loads the Grid pointer from TextWin+0 and calls Grid_Scroll(grid, 1).
The fixture builds a real Grid (cols@4, rows@6, widths@0xC, cells@0x10) and
compares the scrolled widths row and cell rows against the US retail oracle.
"""
from __future__ import annotations

import struct

GRID_COLS = 4
GRID_ROWS = 3
GRID_CELLS = GRID_COLS * GRID_ROWS
GRID_WIDTHS = GRID_ROWS * 2


def test_TextWin_Scroll(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        grid = hs.alloc(0x10 + GRID_CELLS)
        widths = hs.alloc(GRID_WIDTHS)
        hs.write(grid + 4, struct.pack("<h", GRID_COLS))
        hs.write(grid + 6, struct.pack("<h", GRID_ROWS))
        hs.write(grid + 0xC, struct.pack("<I", widths))
        hs.write(widths, struct.pack("<3H", 0x1111, 0x2222, 0x3333))
        hs.write(grid + 0x10, bytes([0xAA] * 4 + [0xBB] * 4 + [0xCC] * 4))
        text_win = hs.alloc(4)
        hs.write(text_win, struct.pack("<I", grid))
        state.update(grid=grid, widths=widths, text_win=text_win)
        return [text_win]

    h.check("TextWin_Scroll", setup=setup)

    # Grid_Scroll(grid, 1): widths and rows shift up by one, the tail is zeroed.
    assert h.emu.read(state["widths"], GRID_WIDTHS) == struct.pack("<3H", 0x2222, 0x3333, 0)
    assert h.emu.read(state["grid"] + 0x10, GRID_CELLS) == bytes(
        [0xBB] * 4 + [0xCC] * 4 + [0] * 4
    )
