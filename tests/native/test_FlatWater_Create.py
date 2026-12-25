"""Dedicated differential test for FlatWater_Create (retail VA 0x0051D840).

Exactly one src function under test: FlatWater_Create (src/flatwater/FlatWater_Create.c).
Retail stamps the terrain pointer, the water offsets and constants onto the object, adds the
object to terrain list 0 (DynCube_ListAdd with list -1), stores 0x00BA2000 into the
terrain's 0xDFC slot and writes the object's two scalar fields (0x70 and 0x74) into that
scratch block.
"""
from __future__ import annotations

import struct

WATER = 0x00C00000
TERRAIN = 0x00C10000
TERRAIN_SIZE = 0xF00
HEAD_OBJECT = 0x00C20000
TERRAIN_GLOBAL = 0x00A44344
SCRATCH_BLOCK = 0x00BA2000
LIST_ZERO = 0xD18


def _terrain(head_object: int) -> bytes:
    data = bytearray(TERRAIN_SIZE)
    struct.pack_into("<I", data, LIST_ZERO, head_object)
    return bytes(data)


def _check(h, head_object: int) -> None:
    mem = {
        TERRAIN_GLOBAL: struct.pack("<I", TERRAIN),
        WATER: bytes(0x100),
        TERRAIN: _terrain(head_object),
        HEAD_OBJECT: bytes(0x60),
        SCRATCH_BLOCK: bytes(8),
    }
    watch = {
        TERRAIN_GLOBAL: 4,
        WATER: 0x100,
        TERRAIN: TERRAIN_SIZE,
        HEAD_OBJECT: 0x60,
        SCRATCH_BLOCK: 8,
    }
    res = h.check("FlatWater_Create", [WATER], mem=mem, watch=watch)
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(WATER + 0x68, 4), "little") == TERRAIN
    assert int.from_bytes(h.emu.read(WATER + 0x70, 4), "little") == 0
    assert int.from_bytes(h.emu.read(WATER + 0x74, 4), "little") == 0x40140000
    assert int.from_bytes(h.emu.read(WATER + 0x78, 4), "little") == 0x46EA6000
    assert int.from_bytes(h.emu.read(WATER + 0x7C, 4), "little") == 0x3F555550
    assert int.from_bytes(h.emu.read(TERRAIN + LIST_ZERO, 4), "little") == WATER
    assert int.from_bytes(h.emu.read(WATER + 0x58, 4), "little") == head_object
    assert int.from_bytes(h.emu.read(WATER + 0x54, 4), "little") == 0
    if head_object:
        assert int.from_bytes(h.emu.read(head_object + 0x54, 4), "little") == WATER
    assert int.from_bytes(h.emu.read(SCRATCH_BLOCK, 4), "little") == 0
    assert int.from_bytes(h.emu.read(SCRATCH_BLOCK + 4, 4), "little") == 0x40140000


def test_FlatWater_Create_empty_list(h) -> None:
    _check(h, 0)


def test_FlatWater_Create_existing_head(h) -> None:
    _check(h, HEAD_OBJECT)
