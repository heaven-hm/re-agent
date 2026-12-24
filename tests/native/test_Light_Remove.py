"""Dedicated differential test for Light_Remove (retail VA 0x004DAAF0).

Exactly one src function under test: Light_Remove (src/light/Light_Remove.c). Retail
reads the light's index from the map at 0xB041F4 (keyed by the light address), decrements
the light count at 0xB041E8, and when the removed light is not the last one it swaps the
last entry into the freed slot through the slot table at 0xB041E4 and the entry data
stride at 0xB041F0 with base at 0xB041E0.

The fixture seeds index 0 of two lights, so the swap path runs, and a single-light case
where the removed light is already the last one.
"""
from __future__ import annotations

import struct

LIGHT = 0x00B00000
INDEX_MAP = 0x00B10000
SLOT_TABLE = 0x00B02000
DATA_BASE = 0x00B04000
STRIDE = 0x20
COUNT_GLOBAL = 0x00B041E8
TABLE_GLOBAL = 0x00B041E4
BASE_GLOBAL = 0x00B041E0
STRIDE_GLOBAL = 0x00B041F0
MAP_GLOBAL = 0x00B041F4


def _seed(count: int, light_index: int, swapped_index: int, moved_slot: int, last_slot: int):
    mem = {
        COUNT_GLOBAL: struct.pack("<I", count),
        TABLE_GLOBAL: struct.pack("<I", SLOT_TABLE),
        BASE_GLOBAL: struct.pack("<I", DATA_BASE),
        STRIDE_GLOBAL: struct.pack("<I", STRIDE),
        MAP_GLOBAL: struct.pack("<I", INDEX_MAP),
        INDEX_MAP + LIGHT: struct.pack("<I", light_index),
    }
    slots = bytearray(0x100 * 4)
    struct.pack_into("<I", slots, light_index * 4, moved_slot)
    struct.pack_into("<I", slots, swapped_index * 4, last_slot)
    mem[SLOT_TABLE] = bytes(slots)
    last_entry_offset = last_slot * STRIDE + DATA_BASE
    mem[INDEX_MAP + last_entry_offset] = struct.pack("<I", swapped_index)
    return mem, last_entry_offset


def test_Light_Remove_swaps_last_light(h) -> None:
    mem, last_entry_offset = _seed(count=2, light_index=0, swapped_index=0x33, moved_slot=0x11, last_slot=0x22)
    result = h.check(
        "Light_Remove",
        [LIGHT],
        mem=mem,
        watch={
            COUNT_GLOBAL: 4,
            SLOT_TABLE: 0xD0,
            INDEX_MAP + LIGHT: 4,
            INDEX_MAP + last_entry_offset: 4,
        },
    )


def test_Light_Remove_last_light_only(h) -> None:
    mem, last_entry_offset = _seed(count=1, light_index=0, swapped_index=0x33, moved_slot=0x11, last_slot=0x22)
    h.check(
        "Light_Remove",
        [LIGHT],
        mem=mem,
        watch={COUNT_GLOBAL: 4, SLOT_TABLE: 0xD0, INDEX_MAP + LIGHT: 4, INDEX_MAP + last_entry_offset: 4},
    )
