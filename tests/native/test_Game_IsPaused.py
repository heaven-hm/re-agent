"""Dedicated differential test for Game_IsPaused (retail VA 0x00416D50).

Exactly one function per test file: this file tests only ``Game_IsPaused``
(src/core/Game_IsPaused.c). Seeds the guest Game global at 0x0057BABC with a
valid GuestGame and checks the 0xE0 paused byte against US retail.
"""
from __future__ import annotations

import struct

GAME_GLOBAL = 0x0057BABC
PAUSED_OFFSET = 0xE0


def test_Game_IsPaused(h) -> None:
    for value in (0, 1, 0x7F, 0xFF):
        game = h.alloc(0x100)
        raw = bytearray(0x100)
        raw[PAUSED_OFFSET] = value
        res = h.check(
            "Game_IsPaused",
            [],
            mem={game: bytes(raw), GAME_GLOBAL: struct.pack("<I", game)},
            watch={game: 0x100, GAME_GLOBAL: 4},
        )
        assert (res.eax & 0xFF) == value, (
            f"paused=0x{value:02X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
