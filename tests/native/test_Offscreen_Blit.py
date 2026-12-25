"""Dedicated differential test for Offscreen_Blit (retail VA 0x00498290).

Exactly one src function under test: Offscreen_Blit (src/offscreen/Offscreen_Blit.c).
Retail clips the blit rectangle to the screen dimensions held at 0x00BCAAA0/0x00BCAAA4,
computes the destination at 0x00BCAAA8 + (y * screen_width + x) * 4, then copies the clipped
number of rows, advancing the destination by one screen row (width * 4 bytes) and the source
by its pitch (pitch/4 dwords, truncated toward zero).
"""
from __future__ import annotations

import struct

PRIM = 0x00B00000
SOURCE = 0x00B10000
SCREEN = 0x00D00000
SCREEN_WIDTH_GLOBAL = 0x00BCAAA0
SCREEN_HEIGHT_GLOBAL = 0x00BCAAA4
SCREEN_BASE_GLOBAL = 0x00BCAAA8
SCREEN_WIDTH = 32
SCREEN_HEIGHT = 24
SCREEN_SIZE = SCREEN_WIDTH * SCREEN_HEIGHT * 4


def _source() -> bytes:
    return bytes(((index * 7 + 0x21) & 0xFF) for index in range(0x400))


def _prim(x: int, y: int, width: int, height: int, pitch: int) -> bytes:
    data = bytearray(0x30)
    struct.pack_into("<i", data, 0xC, pitch)
    struct.pack_into("<i", data, 0x10, x)
    struct.pack_into("<i", data, 0x14, y)
    struct.pack_into("<i", data, 0x18, width)
    struct.pack_into("<i", data, 0x1C, height)
    struct.pack_into("<I", data, 0x20, SOURCE)
    return bytes(data)


def _check(h, x: int, y: int, width: int, height: int, pitch: int) -> None:
    mem = {
        SCREEN_WIDTH_GLOBAL: struct.pack("<I", SCREEN_WIDTH),
        SCREEN_HEIGHT_GLOBAL: struct.pack("<I", SCREEN_HEIGHT),
        SCREEN_BASE_GLOBAL: struct.pack("<I", SCREEN),
        PRIM: _prim(x, y, width, height, pitch),
        SOURCE: _source(),
        SCREEN: bytes(SCREEN_SIZE),
    }
    watch = {
        SCREEN_WIDTH_GLOBAL: 4,
        SCREEN_HEIGHT_GLOBAL: 4,
        SCREEN_BASE_GLOBAL: 4,
        PRIM: 0x30,
        SOURCE: 0x400,
        SCREEN: SCREEN_SIZE,
    }
    res = h.check("Offscreen_Blit", [PRIM], mem=mem, watch=watch)
    assert res.status == "IDENTICAL"


def test_Offscreen_Blit_rect_inside_screen(h) -> None:
    _check(h, 4, 2, 8, 3, 0x28)
    destination = SCREEN + (2 * SCREEN_WIDTH + 4) * 4
    assert h.emu.read(destination, 32) == _source()[:32]
    second_row = SCREEN + (3 * SCREEN_WIDTH + 4) * 4
    assert h.emu.read(second_row, 32) == _source()[0x28:0x28 + 32]


def test_Offscreen_Blit_clips_at_screen_edge(h) -> None:
    _check(h, 28, 22, 8, 4, 0x30)
    destination = SCREEN + (22 * SCREEN_WIDTH + 28) * 4
    assert h.emu.read(destination, 16) == _source()[:16]
    assert h.emu.read(SCREEN, destination - SCREEN) == bytes(destination - SCREEN)


def test_Offscreen_Blit_negative_width_copies_nothing(h) -> None:
    _check(h, 4, 2, -1, 2, 0x28)


def test_Offscreen_Blit_negative_height_copies_nothing(h) -> None:
    _check(h, 4, 2, 8, -3, 0x28)
