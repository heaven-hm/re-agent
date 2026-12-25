"""Differential test for Grid_UpdateRow (US retail VA 0x004B7730).

Source under test: src/render/Grid_UpdateRow.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail recomputes the x offset of one grid row: a fixed-width grid (mode 0) advances by
the sprite frame width, an advance grid (mode 1) advances by the frame advance or the
per-glyph table, and the resulting offset is stored into the row's width word.
"""
from __future__ import annotations

import struct

COLS = 2
ROW = 1


def _grid_fixture(harness, mode: int):
    grid = harness.alloc(bytes(0x40))
    sprite = harness.alloc(bytes(0x20))
    frames = harness.alloc(bytes(0x24))
    widths = harness.alloc(bytes(0x10))
    glyphs = harness.alloc(bytes(0x80))
    data = bytearray(0x40)
    struct.pack_into("<I", data, 0, mode)
    struct.pack_into("<i", data, 4, COLS)
    struct.pack_into("<I", data, 8, sprite)
    struct.pack_into("<I", data, 12, widths)
    cell = COLS * ROW + 0x10
    data[cell] = 0
    data[cell + 1] = 1
    harness.write(grid, bytes(data))
    sprite_data = bytearray(0x20)
    struct.pack_into("<I", sprite_data, 8, frames)
    struct.pack_into("<H", sprite_data, 0x14, 0)
    harness.write(sprite, bytes(sprite_data))
    frame_data = bytearray(0x24)
    struct.pack_into("<h", frame_data, 0xC, 5)
    struct.pack_into("<h", frame_data, 0x10, 3)
    harness.write(frames, bytes(frame_data))
    return grid, glyphs


def test_Grid_UpdateRow_fixed_width_row(h) -> None:
    def setup(harness):
        grid, _ = _grid_fixture(harness, 0)
        return [grid, ROW]

    result = h.check("Grid_UpdateRow", setup=setup)
    assert result.status == "IDENTICAL"


def test_Grid_UpdateRow_advance_row(h) -> None:
    def setup(harness):
        grid, _ = _grid_fixture(harness, 1)
        return [grid, ROW]

    result = h.check("Grid_UpdateRow", setup=setup)
    assert result.status == "IDENTICAL"
