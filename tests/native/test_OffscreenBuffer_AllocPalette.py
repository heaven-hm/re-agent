"""Dedicated differential test for OffscreenBuffer_AllocPalette (retail VA 0x0050BE90).

Exactly one src function under test: OffscreenBuffer_AllocPalette
(src/render/OffscreenBuffer_AllocPalette.c). Retail reads the palette descriptor's context
pointer at descriptor+0, spins on the busy byte at 0x00A7CEC8 until it is zero, marks it
busy, records the palette base pointer 0x00BC7A00 on the context, copies the 0x100 source
dwords from descriptor+8 into 0x00BC8A00 and then packs each 4-byte source record into one
16-bit palette entry: ((byte[+1] & 0xF8) << 8 | (byte[0] & 0xFC) << 3) | (byte[-1] >> 3).
"""
from __future__ import annotations

import struct

DESC = 0x00B00000
CTX = 0x00B01000
SOURCE = 0x00B02000
BUSY_FLAG = 0x00A7CEC8
STORED_PALETTE = 0x00BC8A00
PACKED_PALETTE = 0x00BC7A00


def _source(pattern: int) -> bytes:
    return bytes(((index * pattern + 0x13 * pattern) & 0xFF) for index in range(0x400))


def _expected_word(palette: bytes, entry: int) -> int:
    cursor = entry * 4 + 1
    high_bits = palette[cursor + 1] & 0xF8
    middle_bits = palette[cursor] & 0xFC
    low_bits = palette[cursor - 1] >> 3
    return ((((high_bits << 5) | middle_bits) << 3) | low_bits) & 0xFFFF


def _check(h, pattern: int) -> None:
    palette = _source(pattern)
    mem = {
        DESC: struct.pack("<III", CTX, 0xDEADBEEF, SOURCE),
        CTX: bytes(0x10),
        SOURCE: palette,
        BUSY_FLAG: b"\x00",
        STORED_PALETTE: bytes(0x400),
        PACKED_PALETTE: bytes(0x200),
    }
    watch = {
        DESC: 0x10,
        CTX: 0x10,
        BUSY_FLAG: 1,
        STORED_PALETTE: 0x400,
        PACKED_PALETTE: 0x200,
    }
    res = h.check("OffscreenBuffer_AllocPalette", [DESC], mem=mem, watch=watch)
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(BUSY_FLAG, 1), "little") == 1
    assert int.from_bytes(h.emu.read(CTX + 4, 4), "little") == 1
    assert int.from_bytes(h.emu.read(CTX + 8, 4), "little") == PACKED_PALETTE
    assert h.emu.read(STORED_PALETTE, 0x400) == palette
    for entry in (0, 1, 0x80, 0xFF):
        expected = _expected_word(palette, entry)
        actual = int.from_bytes(h.emu.read(PACKED_PALETTE + entry * 2, 2), "little")
        assert actual == expected


def test_OffscreenBuffer_AllocPalette_busy_clear_low_pattern(h) -> None:
    _check(h, 1)


def test_OffscreenBuffer_AllocPalette_busy_clear_mid_pattern(h) -> None:
    _check(h, 0x2D)
