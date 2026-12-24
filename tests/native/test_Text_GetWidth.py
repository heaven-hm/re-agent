"""Dedicated differential test for Text_GetWidth (retail VA 0x004B7DF0).

Exactly one src function under test: Text_GetWidth (src/menu/Text_GetWidth.c). Retail
loads the grid pointer held in the text's first word and returns Grid_Width of that grid.

The fixture seeds a text whose grid spans three widths (5, 9, 4) and a text whose grid
has no frames, asserting the returned width.
"""
from __future__ import annotations

import struct

TEXT = 0x00B00000
GRID = 0x00B01000
WIDTHS = 0x00B02000


def _check(h, frame_count: int, widths):
    text = struct.pack("<II", GRID, 0)
    grid = bytearray(0x10)
    struct.pack_into("<h", grid, 6, frame_count)
    struct.pack_into("<I", grid, 0xC, WIDTHS)
    table = b"".join(struct.pack("<h", w) for w in widths) + bytes(4)
    return h.check(
        "Text_GetWidth",
        [TEXT],
        mem={TEXT: text, GRID: bytes(grid), WIDTHS: table},
        watch={TEXT: 8, GRID: 0x10, WIDTHS: len(table)},
    )


def test_Text_GetWidth_widest_frame(h) -> None:
    assert _check(h, 3, (5, 9, 4)).eax == 9


def test_Text_GetWidth_empty_grid(h) -> None:
    assert _check(h, 0, ()).eax == 0
