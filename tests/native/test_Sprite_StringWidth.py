"""Dedicated differential test for Sprite_StringWidth (US retail VA 0x004B7050).

Retail measures the text, asks Sprite_Advance for the sprite's default advance, then for every
character asks Grid_Get for its glyph index: index 0 falls back to the advance, any other index
reads the int16 width at frames-0x14+index*0x24 and adds it to the running total. The fixture
seeds a sprite whose grid maps 'A' to glyph 1 and 'B' to glyph 3, a frames block with an advance
of 5 at frame 1 and glyph widths 7 and 11, and sweeps "ABZ", "A", "Z" and the empty string.
"""
from __future__ import annotations

import struct

SPRITE = 0x10000000
SPRITE_SIZE = 0x200
GRID = 0x10100000
GRID_SIZE = 0x120
GRID_STRIDE = 0x100
FRAMES_OFFSET = 0x14


def build_sprite() -> bytes:
    block = bytearray(SPRITE_SIZE)
    struct.pack_into("<I", block, 0x08, SPRITE + FRAMES_OFFSET)
    struct.pack_into("<I", block, 0x0C, GRID)
    struct.pack_into("<H", block, 0x14, 1)
    struct.pack_into("<h", block, 0x48, 5)
    struct.pack_into("<h", block, 0x24, 7)
    struct.pack_into("<h", block, 0x6C, 11)
    return bytes(block)


def build_grid() -> bytes:
    block = bytearray(GRID_SIZE)
    struct.pack_into("<h", block, 4, GRID_STRIDE)
    block[0x10 + ord("A")] = 1
    block[0x10 + ord("B")] = 3
    return bytes(block)


def test_Sprite_StringWidth(h) -> None:
    for text in (b"ABZ\x00", b"A\x00", b"Z\x00", b"\x00"):
        def setup(e, text=text):
            e.write(SPRITE, build_sprite())
            e.write(GRID, build_grid())
            text_address = e.alloc(text)
            return (SPRITE, text_address)

        h.check("Sprite_StringWidth", setup=setup)
