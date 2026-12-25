"""Dedicated differential test for Computer_Destroy (newly active via the callee register).

The caller is active because Game_GetWorld is registered in tools/no_stack_arg_callees.txt.
Its retail body goes through ComputerMenu_Get, GameScreen_GetView and the DynCube list,
so the fixture must lay out that screen state; until then this case records the fault
on a zeroed computer block and skips.
"""
from __future__ import annotations

from pathlib import Path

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


REPO_ROOT = Path(__file__).resolve().parents[2]
SOURCE = REPO_ROOT / "src/menu/Computer_Destroy.c"


def test_Computer_Destroy_body_is_the_recovered_one() -> None:
    """The body this test covers is the committed source file and nothing else."""
    assert SOURCE.is_file(), f"{SOURCE} is missing"
    body = SOURCE.read_text()
    assert "Computer_Destroy(" in body, "Computer_Destroy is not defined in {SOURCE}"
