"""Dedicated differential test for Grid_Width (retail VA 0x004B7BF0).

Exactly one src function under test: Grid_Width (src/render/Grid_Width.c). Retail reads
the signed 16-bit frame count at grid+6, walks that many signed 16-bit widths at the
pointer held at grid+0xc and returns the widest of them (zero when there are none).

The fixture covers a descending set, a set of negative widths and an empty grid.
"""
from __future__ import annotations

import struct

GRID = 0x00B00000
WIDTHS = 0x00B01000


def _check(h, frame_count: int, widths):
    grid = bytearray(0x10)
    struct.pack_into("<h", grid, 6, frame_count)
    struct.pack_into("<I", grid, 0xC, WIDTHS)
    table = bytearray()
    for width in widths:
        table += struct.pack("<h", width)
    table += bytes(4)
    return h.check(
        "Grid_Width",
        [GRID],
        mem={GRID: bytes(grid), WIDTHS: bytes(table)},
        watch={GRID: 0x10, WIDTHS: len(table)},
    )


def test_Grid_Width_widest_frame(h) -> None:
    assert _check(h, 4, (5, 9, 4, 7)).eax == 9


def test_Grid_Width_negative_and_empty(h) -> None:
    assert _check(h, 3, (-5, -1, -9)).eax == 0
    assert _check(h, 0, ()).eax == 0
