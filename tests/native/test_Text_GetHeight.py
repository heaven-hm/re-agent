"""Dedicated differential test for Text_GetHeight (retail VA 0x004B7E00).

Exactly one src function under test: Text_GetHeight (src/menu/Text_GetHeight.c). Retail
loads the grid pointer held in the text's first word and returns Grid_Height of that grid,
which multiplies the sprite frame height by the signed 16-bit frame count at grid+6.

The fixture seeds a real sprite and frame table behind the grid, covering the first and
second frame and a negative grid height.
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
        "Text_GetHeight",
        [TEXT],
        mem={TEXT: text, GRID: bytes(grid), SPRITE: bytes(sprite), FRAMES: bytes(frames)},
        watch={TEXT: 8, GRID: 0x10, SPRITE: 0x20, FRAMES: len(frames)},
    )


def test_Text_GetHeight_first_frame(h) -> None:
    assert _check(h, frame_count=0, frame_height=7, grid_height=3).eax == 21


def test_Text_GetHeight_second_frame_negative(h) -> None:
    assert _check(h, frame_count=1, frame_height=-2, grid_height=5).eax == (-10) & 0xFFFFFFFF
