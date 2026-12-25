"""Dedicated differential test for BoneObj_NewParentSource (US retail VA 0x004D46E0).

Retail allocates a blend source from the pool and fills it with the parent-orientation handler
`BoneObj_ParentOrientationCB` and the caller's bone pointer. The body passed the bare C name; it
now passes `(void *)igi_ptr((uintptr_t)igi_guest_function("BoneObj_ParentOrientationCB"))`.
"""
from __future__ import annotations

import struct

INDEX_GLOBAL = 0x00A545F8
TABLE_GLOBAL = 0x00A545F4
STRIDE_GLOBAL = 0x00A54600
BASE_GLOBAL = 0x00A545F0
STORE_GLOBAL = 0x00A54604
TABLE_ENTRIES = (0, 1, 2, 3, 5, 6, 7, 8)
STRIDE = 0x40
BASE = 0x10
STORE_SIZE = 0x240
BONE_SIZE = 0x40


def test_BoneObj_NewParentSource_binds_the_parent_handler(h) -> None:
    table = h.alloc(8 * 4)
    store = h.alloc(STORE_SIZE)
    bone = h.alloc(BONE_SIZE)
    for index in (0, 3):
        res = h.check(
            "BoneObj_NewParentSource",
            [bone],
            mem={
                table: struct.pack("<8I", *TABLE_ENTRIES),
                store: bytes(STORE_SIZE),
                bone: bytes(BONE_SIZE),
                INDEX_GLOBAL: struct.pack("<I", index),
                TABLE_GLOBAL: struct.pack("<I", table),
                STRIDE_GLOBAL: struct.pack("<I", STRIDE),
                BASE_GLOBAL: struct.pack("<I", BASE),
                STORE_GLOBAL: struct.pack("<I", store),
            },
            watch={INDEX_GLOBAL: 4, store: STORE_SIZE},
        )
        slot = TABLE_ENTRIES[index] * STRIDE + BASE
        assert res.eax == slot, f"index={index}: eax={res.eax:#x} want {slot:#x}"
