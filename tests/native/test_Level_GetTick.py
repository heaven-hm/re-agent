"""Dedicated differential test for Level_GetTick (retail VA 0x004F1080).

Exactly one function per test file: this file tests only ``Level_GetTick``
(src/core/Level_GetTick.c). Seeds the guest Level global at 0x00A758A4 with a
valid GuestLevel and checks the 0x28 tick field against US retail.
"""
from __future__ import annotations

import struct

LEVEL_GLOBAL = 0x00A758A4
TICK_OFFSET = 0x28


def test_Level_GetTick(h) -> None:
    for value in (0, 1, 0x7FFFFFFF, 0xFFFFFFFF):
        level = h.alloc(0x60)
        raw = bytearray(0x60)
        struct.pack_into("<I", raw, TICK_OFFSET, value)
        res = h.check(
            "Level_GetTick",
            [],
            mem={level: bytes(raw), LEVEL_GLOBAL: struct.pack("<I", level)},
            watch={level: 0x60, LEVEL_GLOBAL: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"tick=0x{value:08X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
