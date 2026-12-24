"""Dedicated differential test for Grid_Set (US retail VA 0x004B76F0).

Source under test: src/render/Grid_Set.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail indexes the grid by its 16-bit row stride at grid+4 and writes the low byte
of the fourth argument at grid + 0x10 + coordX + stride * coordY:

    004b76f0 mov eax, dword ptr [esp + 4]     ; grid
    004b76f4 mov dl, byte ptr [esp + 0x10]    ; fourth argument, one byte
    004b76f8 movsx ecx, word ptr [eax + 4]    ; signed row stride
    004b76fc imul ecx, dword ptr [esp + 0xc]  ; * coordY
    004b7701 add ecx, eax
    004b7703 mov eax, dword ptr [esp + 8]     ; coordX
    004b7707 mov byte ptr [ecx + eax + 0x10], dl
    004b770b ret
"""
from __future__ import annotations

import struct

GRID = 0x00B10000
STRIDE_OFFSET = 4
WRITE_BASE = 0x10

CASES = [
    (GRID, 3, 2, 0xAB, 8),
    (GRID, 0, 0, 0x01, 0),
    (GRID, 5, 3, 0x1234CD, 4),
]


def test_Grid_Set_writes_one_byte_at_the_strided_offset(h) -> None:
    assert h.emu.has_func("Grid_Set"), "Grid_Set left the active table"
    for grid, coord_x, coord_y, value, stride in CASES:
        expected_offset = WRITE_BASE + coord_x + stride * coord_y
        mem = {grid + STRIDE_OFFSET: struct.pack("<h", stride)}
        result = h.check(
            "Grid_Set",
            [grid, coord_x, coord_y, value],
            mem=mem,
            watch={grid: 0x40},
        )
        assert result.status == "IDENTICAL", (
            f"coord=({coord_x},{coord_y}) stride={stride} value={value:#x}: {result.status}"
        )
        assert h.emu.read(grid + expected_offset, 1) == bytes([value & 0xFF]), (
            f"coord=({coord_x},{coord_y}) stride={stride}: byte at grid+{expected_offset:#x} "
            f"is {h.emu.read(grid + expected_offset, 1)!r}, expected {value & 0xFF:#x}"
        )
