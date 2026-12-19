"""Dedicated differential test for Game_GetWorld (retail VA 0x00416920).

Exactly one function per test file: this file tests only ``Game_GetWorld``
(src/core/Game_GetWorld.c). Seeds the guest Game global at 0x0057BABC with a
valid GuestGame and checks the 0x20 world pointer field against US retail.
"""
from __future__ import annotations

import struct

GAME_GLOBAL = 0x0057BABC
WORLD_OFFSET = 0x20


def test_Game_GetWorld(h) -> None:
    for value in (0, 1, 0x12345678, 0xFFFFFFFF):
        game = h.alloc(0x100)
        raw = bytearray(0x100)
        struct.pack_into("<I", raw, WORLD_OFFSET, value)
        res = h.check(
            "Game_GetWorld",
            [],
            mem={game: bytes(raw), GAME_GLOBAL: struct.pack("<I", game)},
            watch={game: 0x100, GAME_GLOBAL: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"world=0x{value:08X}: eax=0x{res.eax & 0xFFFFFFFF:08X}"
        )
