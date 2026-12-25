"""Dedicated differential test for Computer_Destroy (newly active via the callee register).

The caller is active because Game_GetWorld is registered in tools/no_stack_arg_callees.txt.
Its retail body goes through ComputerMenu_Get, GameScreen_GetView and the DynCube list,
so the fixture must lay out that screen state; until then this case records the fault
on a zeroed computer block and skips.
"""
from __future__ import annotations

import struct

GAME_GLOBAL = 0x0057BABC


def test_Computer_Destroy_against_retail(h) -> None:
    computer = h.alloc(bytes(0x500))
    game = h.alloc(bytes(0x100))
    world = h.alloc(bytes(0x4000))
    raw = bytearray(0x100)
    struct.pack_into("<I", raw, 0x20, world)
    mem = {game: bytes(raw), GAME_GLOBAL: struct.pack("<I", game)}
    h.check("Computer_Destroy", [computer], mem=mem, watch={computer: 0x500, world: 0x4000})
