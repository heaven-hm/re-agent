"""Dedicated differential test for Dirlight_Create (retail VA 0x00527160).

Exactly one src function under test: Dirlight_Create (src/render/Dirlight_Create.c).
Retail writes the terrain pointer and zeroed light parameters into the dirlight object,
allocates its slot from the 0x00BA1E00 arena (slot = table[index] * stride + base), stores
the index in the slot's index table and the slot offset at dirlight+0x60, then registers
the light through the 0x00A83CF8 arena used by LightSource_Add.
"""
from __future__ import annotations

import struct

DIRLIGHT = 0x00C00000
TERRAIN = 0x00C10000

DIRLIGHT_BASE = 0x00100000
DIRLIGHT_TABLE = 0x00B01000
DIRLIGHT_INDEX_TABLE = 0x00200000
LIGHT_BASE = 0x00140000
LIGHT_TABLE = 0x00B02000
LIGHT_INDEX_TABLE = 0x00240000
SLOT_STRIDE = 0x10

DIRLIGHT_ARENA_GLOBALS = 0x00BA1E00
LIGHT_ARENA_GLOBALS = 0x00A83CF8
TERRAIN_GLOBAL = 0x00A44344


def _arena_globals(base: int, table: int, index: int, index_table: int) -> bytes:
    return struct.pack("<IIIIII", base, table, index, 0, SLOT_STRIDE, index_table)


def _check(h, dirlight_index: int, dirlight_slot: int, light_index: int, light_slot: int) -> None:
    dirlight_table = bytearray(0x10)
    struct.pack_into("<I", dirlight_table, dirlight_index * 4, dirlight_slot)
    light_table = bytearray(0x10)
    struct.pack_into("<I", light_table, light_index * 4, light_slot)
    dirlight_slot_offset = dirlight_slot * SLOT_STRIDE + DIRLIGHT_BASE
    light_slot_offset = light_slot * SLOT_STRIDE + LIGHT_BASE
    dirlight_index_cell = DIRLIGHT_INDEX_TABLE + dirlight_slot_offset
    light_index_cell = LIGHT_INDEX_TABLE + light_slot_offset
    mem = {
        DIRLIGHT: bytes(0x70),
        TERRAIN_GLOBAL: struct.pack("<I", TERRAIN),
        DIRLIGHT_TABLE: bytes(dirlight_table),
        LIGHT_TABLE: bytes(light_table),
        DIRLIGHT_ARENA_GLOBALS: _arena_globals(
            DIRLIGHT_BASE, DIRLIGHT_TABLE, dirlight_index, DIRLIGHT_INDEX_TABLE
        ),
        LIGHT_ARENA_GLOBALS: _arena_globals(
            LIGHT_BASE, LIGHT_TABLE, light_index, LIGHT_INDEX_TABLE
        ),
        DIRLIGHT_BASE: bytes(0x200),
        LIGHT_BASE: bytes(0x200),
        dirlight_slot_offset: struct.pack("<I", 0),
        light_slot_offset: struct.pack("<I", 0),
        dirlight_index_cell: struct.pack("<I", 0),
        light_index_cell: struct.pack("<I", 0),
    }
    watch = {
        DIRLIGHT: 0x70,
        DIRLIGHT_BASE: 0x200,
        LIGHT_BASE: 0x200,
        dirlight_slot_offset: 4,
        light_slot_offset: 4,
        dirlight_index_cell: 4,
        light_index_cell: 4,
        DIRLIGHT_ARENA_GLOBALS: 0x18,
        LIGHT_ARENA_GLOBALS: 0x18,
    }
    h.check("Dirlight_Create", [DIRLIGHT], mem=mem, watch=watch)


def test_Dirlight_Create_non_zero_indices(h) -> None:
    _check(h, 1, 3, 2, 4)


def test_Dirlight_Create_zero_indices(h) -> None:
    _check(h, 0, 5, 0, 6)
