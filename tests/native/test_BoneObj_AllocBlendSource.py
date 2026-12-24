"""Dedicated differential test for BoneObj_AllocBlendSource (US retail VA 0x004D4710).

Exactly one src function under test: ``BoneObj_AllocBlendSource`` (src/anim/BoneObj_AllocBlendSource.c). Retail reads the free-list index,
scales the table entry at ``[table + index*4]`` by the stride, adds the base, stores the index
at ``store_base + slot`` and returns that slot address in eax. The cases seed the five globals
with distinct values so the returned slot, the stored index and the advanced counter are all
observable.
"""
from __future__ import annotations

import struct

INDEX_GLOBAL = 0X00A545F8
TABLE_GLOBAL = 0X00A545F4
STRIDE_GLOBAL = 0X00A54600
BASE_GLOBAL = 0X00A545F0
STORE_GLOBAL = 0X00A54604
TABLE_ENTRIES = (0, 1, 2, 3, 5, 6, 7, 8)
STRIDE = 0x40
BASE = 0x10
STORE_SIZE = 0x240


def test_BoneObj_AllocBlendSource(h) -> None:
    table = h.alloc(8 * 4)
    store = h.alloc(STORE_SIZE)
    for index in (0, 3, 5):
        slot = TABLE_ENTRIES[index] * STRIDE + BASE
        res = h.check(
            "BoneObj_AllocBlendSource",
            mem={
                table: struct.pack("<8I", *TABLE_ENTRIES),
                store: bytes(STORE_SIZE),
                INDEX_GLOBAL: struct.pack("<I", index),
                TABLE_GLOBAL: struct.pack("<I", table),
                STRIDE_GLOBAL: struct.pack("<I", STRIDE),
                BASE_GLOBAL: struct.pack("<I", BASE),
                STORE_GLOBAL: struct.pack("<I", store),
            },
            watch={INDEX_GLOBAL: 4, store: STORE_SIZE},
        )
        assert res.eax == slot, f"index={index}: eax={res.eax:#x} want {slot:#x}"
        stored = struct.unpack("<I", h.emu.read(store + slot, 4))[0]
        assert stored == index, f"index={index}: stored={stored:#x}"
        advanced = struct.unpack("<I", h.emu.read(INDEX_GLOBAL, 4))[0]
        assert advanced == index + 1, f"index={index}: advanced={advanced:#x}"
