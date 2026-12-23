"""Dedicated differential test for Water_Delete (retail VA 0x005191E0).

Exactly one src function under test: ``Water_Delete`` (src/fx/Water_Delete.c).
It removes the Water task from its DynCube list and pops it from the Water
registry: count at 0x00A8101C is decremented and the vacated entry in the
pointer list at 0x00A80200 is cleared. The task, its DynCube node and the
terrain are all synthetic but internally consistent, so the retail DynCube
unlink/prune path runs deterministically on both sides.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32

WATER_SIZE = 0x100  # only the DynCubeObj fields read by Water_Delete
LIST = 0x00A80200
COUNT = 0x00A8101C
TERRAIN_SIZE = 0x1000
POISON = b"\xAA" * WATER_SIZE


def _run(h) -> None:
    if not h.emu.has_func("Water_Delete"):
        pytest.skip("Water_Delete not in active table (catalog/rejected)")
    bufs: dict[str, int] = {}

    def setup(h):
        terrain = h.alloc(bytes(TERRAIN_SIZE))
        node = h.alloc(bytes(0x40))
        water = h.alloc(POISON)
        h.write(water + 0x1C, struct.pack("<H", 0))
        h.write(water + 0x50, u32(node))
        h.write(water + 0x54, u32(0))
        h.write(water + 0x58, u32(0))
        h.write(water + 0xF0, u32(terrain))
        h.write(node + 0x2C, u32(water))
        h.write(node + 0x38, struct.pack("<H", 0))
        h.write(COUNT, u32(2))
        h.write(LIST, u32(water, 0xABCDEF00))
        bufs.update(water=water, terrain=terrain, node=node)
        return [water]

    h.check("Water_Delete", setup=setup)
    assert h.emu.read(COUNT, 4) == u32(1), "the registry count must be decremented"
    assert h.emu.read(LIST, 8) == u32(bufs["water"], 0), "the vacated entry must be cleared"
    assert h.emu.read(bufs["water"] + 0x50, 4) == u32(0), "the DynCube node link must be cleared"
    assert h.emu.read(bufs["node"] + 0x2C, 4) == u32(0), "the node's object list must be emptied"
    assert h.emu.read(bufs["terrain"] + 0xE8, 4) == u32(0), "the terrain occupancy slot must be cleared"


def test_Water_Delete(h) -> None:
    _run(h)
