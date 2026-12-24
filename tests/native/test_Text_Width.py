"""Dedicated differential test for Text_Width (retail VA 0x004B6E70).

Exactly one src function under test: Text_Width (src/menu/Text_Width.c). Retail pushes
its argument to Text_GetWidth and returns that result; the real callee runs on the C11
side, so the fixture seeds a text whose grid has three widths.

The fixture covers a wide grid and an empty grid.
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
        "Text_Width",
        [TEXT],
        mem={TEXT: text, GRID: bytes(grid), WIDTHS: table},
        watch={TEXT: 8, GRID: 0x10, WIDTHS: len(table)},
    )


def test_Text_Width_widest_frame(h) -> None:
    assert _check(h, 3, (4, 12, 7)).eax == 12


def test_Text_Width_empty_grid(h) -> None:
    assert _check(h, 0, ()).eax == 0
