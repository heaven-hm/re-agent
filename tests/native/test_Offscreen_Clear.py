"""Dedicated differential test for Offscreen_Clear (retail VA 0x00498260).

Exactly one src function under test: Offscreen_Clear (src/offscreen/Offscreen_Clear.c).
Retail multiplies the row count at 0xBCAAA4 by the column count at 0xBCAAA0 and zeroes
that many dwords at the buffer address held at 0xBCAAA8.

The fixture seeds the three globals and a sentinel dword just past the cleared range,
so a wrong length shows up as a diff.
"""
from __future__ import annotations

import struct

ROW_GLOBAL = 0x00BCAAA4
COLUMN_GLOBAL = 0x00BCAAA0
BUFFER_GLOBAL = 0x00BCAAA8
BUFFER = 0x00B00000


def _check(h, rows: int, columns: int):
    size = rows * columns * 4
    memory = bytearray(b"\xAA" * (size + 4))
    mem = {
        ROW_GLOBAL: struct.pack("<I", rows),
        COLUMN_GLOBAL: struct.pack("<I", columns),
        BUFFER_GLOBAL: struct.pack("<I", BUFFER),
        BUFFER: bytes(memory),
    }
    return h.check(
        "Offscreen_Clear",
        [],
        mem=mem,
        watch={ROW_GLOBAL: 4, COLUMN_GLOBAL: 4, BUFFER_GLOBAL: 4, BUFFER: size + 4},
    )


def test_Offscreen_Clear_zeroes_rectangle(h) -> None:
    result = _check(h, 3, 5)
    assert result.eax == 0
    assert h.emu.read(BUFFER, 60) == bytes(60)
    assert h.emu.read(BUFFER + 60, 4) == b"\xAA" * 4


def test_Offscreen_Clear_empty_rectangle(h) -> None:
    result = _check(h, 0, 7)
    assert h.emu.read(BUFFER, 4) == b"\xAA" * 4
