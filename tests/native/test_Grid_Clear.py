"""Differential test for Grid_Clear (US retail VA 0x004B7C40).

Retail zeroes `*(int16 *)(grid+6) * 2` bytes at the buffer named by the pointer at
grid+0xc (`rep stosd` for whole dwords, `rep stosb` for the tail) and then
`*(int16 *)(grid+4) * *(int16 *)(grid+6)` bytes starting at grid+0x10. Both regions are
pre-filled with 0xA5 so a wrong length or start address is visible.
"""
from __future__ import annotations

import struct

GRID = 0x00B00000
PIXELS = 0x00B00100


def _mem(columns: int, rows: int, fill: int) -> dict:
    header = b"\0" * 4 + struct.pack("<hhI", columns, rows, 0) + struct.pack("<I", PIXELS)
    return {GRID: header + bytes([fill]) * 0x40, PIXELS: bytes([fill]) * 0x40}


def test_Grid_Clear(h) -> None:
    for columns, rows in ((5, 3), (1, 1), (7, 4)):
        res = h.check("Grid_Clear", args=[GRID], mem=_mem(columns, rows, 0xA5),
                      watch={GRID: 0x50, PIXELS: 0x40})
        assert res.status == "IDENTICAL"
