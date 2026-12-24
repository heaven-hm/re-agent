"""Dedicated differential test for Text_Height (retail VA 0x004B6E80).

Exactly one src function under test: Text_Height (src/menu/Text_Height.c). Retail pushes
its argument to Text_GetHeight and returns that result; the real callee runs on the C11
side and reads the sprite behind the grid.

The fixture seeds a real sprite and frame table, covering two frame heights.
"""
from __future__ import annotations

import struct

TEXT = 0x00B00000
GRID = 0x00B01000
SPRITE = 0x00B02000
FRAMES = 0x00B03000
FRAME_STRIDE = 0x24
FRAME_HEIGHT_OFFSET = 0xE


def _check(h, *, frame_count: int, frame_height: int, grid_height: int):
    text = struct.pack("<II", GRID, 0)
    grid = bytearray(0x10)
    struct.pack_into("<h", grid, 6, grid_height)
    struct.pack_into("<I", grid, 8, SPRITE)
    sprite = bytearray(0x20)
    struct.pack_into("<I", sprite, 8, FRAMES)
    struct.pack_into("<H", sprite, 0x14, frame_count)
    frames = bytearray(FRAME_STRIDE * (frame_count + 2))
    struct.pack_into("<h", frames, frame_count * FRAME_STRIDE + FRAME_HEIGHT_OFFSET, frame_height)
    return h.check(
        "Text_Height",
        [TEXT],
        mem={TEXT: text, GRID: bytes(grid), SPRITE: bytes(sprite), FRAMES: bytes(frames)},
        watch={TEXT: 8, GRID: 0x10, SPRITE: 0x20, FRAMES: len(frames)},
    )


def test_Text_Height_first_frame(h) -> None:
    assert _check(h, frame_count=0, frame_height=9, grid_height=2).eax == 18


def test_Text_Height_negative_grid_height(h) -> None:
    assert _check(h, frame_count=1, frame_height=4, grid_height=-3).eax == (-12) & 0xFFFFFFFF
