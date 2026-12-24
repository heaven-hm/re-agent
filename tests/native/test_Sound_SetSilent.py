"""Dedicated differential test for Sound_SetSilent (US retail VA 0x004E7340).

Retail is three instructions: `mov al, byte [esp + 4]; mov [0x00A5E60B], al; ret`. The
argument slot is read one byte wide and the store is one byte wide, so the C signature
declares `uint8_t enabled` and the body writes the same byte to the same global. The
values swept put a different byte in the upper three bytes of the slot (`0x100`,
`0x12345678`) so a body that stored the full slot would write past the flag and fail the
watched memory comparison.
"""
from __future__ import annotations

import struct

SILENT_FLAG = 0x00A5E60B
VALUES = (0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF)


def test_Sound_SetSilent_writes_the_low_byte_of_the_slot(h) -> None:
    for value in VALUES:
        h.check(
            "Sound_SetSilent",
            [value],
            mem={SILENT_FLAG: b"\xAA"},
            watch={SILENT_FLAG: 1},
        )
        stored = h.emu.read(SILENT_FLAG, 1)[0]
        assert stored == value & 0xFF, (
            f"value={value:#x}: flag={stored:#x}, expected {value & 0xFF:#x}"
        )


def test_Sound_SetSilent_leaves_the_neighbouring_bytes_alone(h) -> None:
    """A dword store in the body would clobber the three bytes after the flag."""
    h.check(
        "Sound_SetSilent",
        [0x1234],
        mem={SILENT_FLAG: b"\xAA\xBB\xCC\xDD"},
        watch={SILENT_FLAG: 4},
    )
    assert h.emu.read(SILENT_FLAG, 4) == struct.pack("<BBBB", 0x34, 0xBB, 0xCC, 0xDD)
