"""Dedicated differential test for AsciiBox_Wrap (US retail VA 0x0041CB40).

Retail walks the string word by word, temporarily NUL-terminating each word to measure it with
Text_SetString + Text_GetWidth, breaking a line when the measured width exceeds the limit, and
counting the lines as it goes. The fixture seeds a Text pointing at a Grid (columns, rows, glyph
map pointer and pixel buffer), a glyph table, and sweeps a two-word string, a newline string, a
single word and the empty string.
"""
from __future__ import annotations

import struct

TEXT = 0x10000000
GRID = 0x10100000
GRID_SIZE = 0x120
WIDTHS = 0x10200000
WIDTHS_SIZE = 0x40
SPRITE = 0x10300000
SPRITE_SIZE = 0x40
FRAMES = 0x10500000
FRAMES_SIZE = 0x60
GLYPHS = 0x10400000
GLYPH_SIZE = 0x200
COLUMNS = 16
ROWS = 16


def build_text() -> bytes:
    return struct.pack("<I", GRID)


def build_grid() -> bytes:
    block = bytearray(GRID_SIZE)
    struct.pack_into("<i", block, 0, 1)
    struct.pack_into("<h", block, 4, COLUMNS)
    struct.pack_into("<h", block, 6, ROWS)
    struct.pack_into("<I", block, 8, SPRITE)
    struct.pack_into("<I", block, 12, WIDTHS)
    return bytes(block)


def build_sprite() -> bytes:
    block = bytearray(SPRITE_SIZE)
    struct.pack_into("<I", block, 8, FRAMES)
    struct.pack_into("<I", block, 12, GLYPHS)
    struct.pack_into("<H", block, 0x14, 1)
    return bytes(block)


def build_frames() -> bytes:
    block = bytearray(FRAMES_SIZE)
    struct.pack_into("<h", block, 0x34, 3)
    return bytes(block)


def build_glyphs() -> bytes:
    block = bytearray(GLYPH_SIZE)
    for char in b"abcd":
        block[0x10 + char] = 1
    return bytes(block)


def write_state(e) -> None:
    e.write(TEXT, build_text())
    e.write(GRID, build_grid())
    e.write(WIDTHS, bytes(WIDTHS_SIZE))
    e.write(SPRITE, build_sprite())
    e.write(FRAMES, build_frames())
    e.write(GLYPHS, build_glyphs())


def test_AsciiBox_Wrap(h) -> None:
    for text, limit in ((b"ab cd\x00", 64), (b"ab\ncd\x00", 64), (b"solo\x00", 64), (b"\x00", 64)):
        def setup(e, text=text, limit=limit):
            write_state(e)
            text_address = e.alloc(text)
            return (TEXT, 0, text_address, limit)

        h.check("AsciiBox_Wrap", setup=setup)
