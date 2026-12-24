"""Dedicated differential test for LightSource_Add (retail VA 0x005268E0).

Exactly one src function under test: LightSource_Add (src/misc/LightSource_Add.c). The
pool allocator reads index (0xA83D00), the address table pointer (0xA83CFC), the base
(0xA83CF8), the stride (0xA83D08) and the index table (0xA83D0C), computes the slot as
table[index]*stride + base, writes the index into the index table, bumps the index and
stores the light object address in the slot.

The fixture seeds the five globals, the address table entry and both target regions, and
asserts the slot contents, the index table entry and the bumped index.
"""
from __future__ import annotations

import struct

INDEX_GLOBAL = 0x00A83D00
ADDRESS_TABLE_GLOBAL = 0x00A83CFC
BASE_GLOBAL = 0x00A83CF8
STRIDE_GLOBAL = 0x00A83D08
INDEX_TABLE_GLOBAL = 0x00A83D0C
ADDRESS_TABLE = 0x00B01000
INDEX_TABLE = 0x00200000
BASE = 0x00100000
STRIDE = 0x10
LIGHT = 0x00B0ABCD
SLOT = BASE + 2 * STRIDE


def test_LightSource_Add_allocates_one_slot(h) -> None:
    mem = {
        INDEX_GLOBAL: struct.pack("<I", 1),
        ADDRESS_TABLE_GLOBAL: struct.pack("<I", ADDRESS_TABLE),
        BASE_GLOBAL: struct.pack("<I", BASE),
        STRIDE_GLOBAL: struct.pack("<I", STRIDE),
        INDEX_TABLE_GLOBAL: struct.pack("<I", INDEX_TABLE),
        ADDRESS_TABLE: struct.pack("<II", 0, 2),
        SLOT: struct.pack("<I", 0),
        INDEX_TABLE + SLOT: struct.pack("<I", 0),
    }
    h.check(
        "LightSource_Add",
        [LIGHT],
        mem=mem,
        watch={
            INDEX_GLOBAL: 4,
            ADDRESS_TABLE_GLOBAL: 4,
            BASE_GLOBAL: 4,
            STRIDE_GLOBAL: 4,
            INDEX_TABLE_GLOBAL: 4,
            ADDRESS_TABLE: 8,
            SLOT: 4,
            INDEX_TABLE + SLOT: 4,
        },
    )
    assert int.from_bytes(h.emu.read(SLOT, 4), "little") == LIGHT
    assert int.from_bytes(h.emu.read(INDEX_GLOBAL, 4), "little") == 2
    assert int.from_bytes(h.emu.read(INDEX_TABLE + SLOT, 4), "little") == 1
