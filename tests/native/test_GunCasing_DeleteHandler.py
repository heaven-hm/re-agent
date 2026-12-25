"""Differential test for GunCasing_DeleteHandler (US retail VA 0x004784F0).

Retail resolves the world through `Game_GetWorld()` (declared `(void)`: the words
retail pushes for it are never read, and the call-arity rule drops them), then
removes the casing from the terrain's dynamic-cube list with
`DynCube_ListRemove(world, gunCasing, 0)`.
"""
from __future__ import annotations

import struct

GAME_PTR = 0x0057BABC
GAME = 0x00B90000
WORLD = 0x00B91000
CASING = 0x00B92000


def test_GunCasing_DeleteHandler(h) -> None:
    mem = {
        GAME_PTR: struct.pack("<I", GAME),
        GAME + 0x20: struct.pack("<I", WORLD),
    }
    res = h.check("GunCasing_DeleteHandler", args=[CASING], mem=mem)
    assert res.status == "IDENTICAL"
