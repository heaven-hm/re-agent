"""Dedicated differential test for GunCasing_DeleteHandler (US retail VA 0x004784F0).

Retail reads the world from the game global at 0x0057BABC and removes the casing from
the world's dynamic-cube list. The caller is active because Game_GetWorld is
registered in `tools/no_stack_arg_callees.txt` (it reads no stack argument).
"""
from __future__ import annotations

import struct

GAME_GLOBAL = 0x0057BABC


def test_GunCasing_DeleteHandler_removes_the_casing_from_the_world(h) -> None:
    casing = h.alloc(bytes(0x200))
    game = h.alloc(bytes(0x100))
    world = h.alloc(bytes(0x4000))
    raw = bytearray(0x100)
    struct.pack_into("<I", raw, 0x20, world)
    mem = {game: bytes(raw), GAME_GLOBAL: struct.pack("<I", game)}
    h.check("GunCasing_DeleteHandler", [casing], mem=mem,
            watch={casing: 0x200, world: 0x4000})
