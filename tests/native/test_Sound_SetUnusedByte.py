"""Dedicated differential test for Sound_SetUnusedByte (US retail VA 0x004E6060).

Retail is `mov al, byte [esp + 4]; mov [0x00A5E608], al; ret`: one byte-wide read of the
argument slot and one byte-wide store. The signature declares `uint8_t value` so neither
side consumes the upper three bytes of the slot, which the swept values change
(`0x100`, `0x12345678`).
"""
from __future__ import annotations

import struct

UNUSED_BYTE = 0x00A5E608
VALUES = (0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF)


def test_Sound_SetUnusedByte_writes_the_low_byte_of_the_slot(h) -> None:
    for value in VALUES:
        h.check(
            "Sound_SetUnusedByte",
            [value],
            mem={UNUSED_BYTE: b"\xAA"},
            watch={UNUSED_BYTE: 1},
        )
        stored = h.emu.read(UNUSED_BYTE, 1)[0]
        assert stored == value & 0xFF, (
            f"value={value:#x}: byte={stored:#x}, expected {value & 0xFF:#x}"
        )


def test_Sound_SetUnusedByte_leaves_the_neighbouring_bytes_alone(h) -> None:
    h.check(
        "Sound_SetUnusedByte",
        [0x1234],
        mem={UNUSED_BYTE: b"\xAA\xBB\xCC\xDD"},
        watch={UNUSED_BYTE: 4},
    )
    assert h.emu.read(UNUSED_BYTE, 4) == struct.pack("<BBBB", 0x34, 0xBB, 0xCC, 0xDD)
