"""Dedicated differential test for FlatWater_Delete (US retail VA 0x0051D8B0).

Source under test: src/flatwater/FlatWater_Delete.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body clears the flat-water slot at 0x00A44344 + 0xdfc and then removes the object from its
terrain's dynamic-cube list through the native `DynCube_ListRemove` with handler list -1 (the
terrain list index is the handler list + 1, so list 0). The object's list neighbours are at
+0x54 (prev) and +0x58 (next), the terrain pointer at +0x68.

Cases: the object is the head of the list (its next moves into the terrain's list slot), and the
object sits in the middle (its neighbours are relinked).
"""
from __future__ import annotations

import struct

FLAT_WATER = 0x00C00000
OBJECT_SIZE = 0x80
PREV_OFFSET = 0x54
NEXT_OFFSET = 0x58
TERRAIN_POINTER_OFFSET = 0x68
PREV_OBJECT = 0x00C00200
NEXT_OBJECT = 0x00C00100

TERRAIN = 0x00D00000
TERRAIN_SIZE = 0xD40
TERRAIN_LISTS_OFFSET = 0xD18

WORLD_BASE_GLOBAL = 0x00A44344
WORLD_BASE = 0x00C50000
WORLD_BASE_SIZE = 0xE00
STAMP_OFFSET = 0xDFC
STAMP_SEED = 0x5A5A5A5A


def _object(terrain: int, prev: int, next: int) -> bytes:
    buf = bytearray(OBJECT_SIZE)
    struct.pack_into("<I", buf, PREV_OFFSET, prev)
    struct.pack_into("<I", buf, NEXT_OFFSET, next)
    struct.pack_into("<I", buf, TERRAIN_POINTER_OFFSET, terrain)
    return bytes(buf)


def _terrain(list_head: int) -> bytes:
    buf = bytearray(TERRAIN_SIZE)
    struct.pack_into("<I", buf, TERRAIN_LISTS_OFFSET, list_head)
    return bytes(buf)


def _world_base() -> bytes:
    buf = bytearray(WORLD_BASE_SIZE)
    struct.pack_into("<I", buf, STAMP_OFFSET, STAMP_SEED)
    return bytes(buf)


def _delete(h, prev: int, next: int, list_head: int):
    return h.check(
        "FlatWater_Delete",
        args=[FLAT_WATER],
        mem={
            FLAT_WATER: _object(TERRAIN, prev, next),
            PREV_OBJECT: _object(TERRAIN, FLAT_WATER, 0),
            NEXT_OBJECT: _object(TERRAIN, FLAT_WATER, 0),
            TERRAIN: _terrain(list_head),
            WORLD_BASE_GLOBAL: struct.pack("<I", WORLD_BASE),
            WORLD_BASE: _world_base(),
        },
        watch={TERRAIN: TERRAIN_SIZE, FLAT_WATER: OBJECT_SIZE, PREV_OBJECT: OBJECT_SIZE,
               NEXT_OBJECT: OBJECT_SIZE, WORLD_BASE: WORLD_BASE_SIZE},
    )


def test_FlatWater_Delete_promotes_the_next_object_in_the_head_case(h) -> None:
    _delete(h, 0, NEXT_OBJECT, FLAT_WATER)
    head = struct.unpack("<I", h.emu.read(TERRAIN + TERRAIN_LISTS_OFFSET, 4))[0]
    assert head == NEXT_OBJECT, hex(head)
    assert struct.unpack("<I", h.emu.read(WORLD_BASE + STAMP_OFFSET, 4))[0] == 0


def test_FlatWater_Delete_relinks_the_neighbours_in_the_middle_case(h) -> None:
    _delete(h, PREV_OBJECT, NEXT_OBJECT, PREV_OBJECT)
    prev_next = struct.unpack("<I", h.emu.read(PREV_OBJECT + NEXT_OFFSET, 4))[0]
    next_prev = struct.unpack("<I", h.emu.read(NEXT_OBJECT + PREV_OFFSET, 4))[0]
    assert prev_next == NEXT_OBJECT, hex(prev_next)
    assert next_prev == PREV_OBJECT, hex(next_prev)
