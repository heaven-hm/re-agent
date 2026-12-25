"""Dedicated differential test for BoneObj_NewParentSource (US retail VA 0x004D46E0).

Retail allocates a blend source from the source pool and fills it with the parent-orientation
handler `BoneObj_ParentOrientationCB` and the caller's bone pointer. The body passed the bare C
name; it now passes `(void *)igi_ptr((uintptr_t)igi_guest_function("BoneObj_ParentOrientationCB"))`.

The source pool is laid out the way Pool_Init leaves it (base, table, next index, stride, size);
the base points at a guest buffer so the written blend-source fields land in mapped memory.
"""
from __future__ import annotations

import struct

BASE_GLOBAL = 0x00A545F0
TABLE_GLOBAL = 0x00A545F4
INDEX_GLOBAL = 0x00A545F8
STRIDE_GLOBAL = 0x00A54600
SIZE_GLOBAL = 0x00A54604
TABLE_ENTRIES = (0, 1, 2, 3, 5, 6, 7, 8)
STRIDE = 0x40
POOL_SIZE = 0x14
POOL_SPAN = 0x240
BONE_SIZE = 0x40


def test_BoneObj_NewParentSource_binds_the_parent_handler(h) -> None:
    pool = h.alloc(POOL_SPAN)
    table = h.alloc(8 * 4)
    bone = h.alloc(BONE_SIZE)
    for index in (0, 3):
        res = h.check(
            "BoneObj_NewParentSource",
            [bone],
            mem={
                table: struct.pack("<8I", *TABLE_ENTRIES),
                pool: bytes(POOL_SPAN),
                bone: bytes(BONE_SIZE),
                BASE_GLOBAL: struct.pack("<I", pool),
                TABLE_GLOBAL: struct.pack("<I", table),
                INDEX_GLOBAL: struct.pack("<I", index),
                STRIDE_GLOBAL: struct.pack("<I", STRIDE),
                SIZE_GLOBAL: struct.pack("<I", POOL_SIZE),
            },
            watch={INDEX_GLOBAL: 4, pool: POOL_SPAN},
        )
        slot = pool + TABLE_ENTRIES[index] * STRIDE
        assert res.eax == slot, f"index={index}: eax={res.eax:#x} want {slot:#x}"
