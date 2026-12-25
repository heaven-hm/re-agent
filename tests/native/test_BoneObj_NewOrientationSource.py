"""Dedicated differential test for BoneObj_NewOrientationSource (US retail VA 0x004D5700).

Retail allocates an orientation slot and a blend source, copies the caller's quaternion into the
orientation slot and fills the blend source with the `BoneObj_GetOrientationCB` and
`BoneObj_FreeOrientation` handlers. The body passed the bare C names; it now passes
`(void *)igi_ptr((uintptr_t)igi_guest_function("Name"))` for both.

Both pools are laid out the way Pool_Init leaves them (base, table, next index, stride, size);
each base points at its own guest buffer so the written fields land in mapped memory.
"""
from __future__ import annotations

import struct

BLEND_BASE = 0x00A545F0
BLEND_TABLE = 0x00A545F4
BLEND_INDEX = 0x00A545F8
BLEND_STRIDE = 0x00A54600
BLEND_SIZE = 0x00A54604
ORIENT_BASE = 0x00A54608
ORIENT_TABLE = 0x00A5460C
ORIENT_INDEX = 0x00A54610
ORIENT_STRIDE = 0x00A54618
ORIENT_SIZE = 0x00A5461C
TABLE_ENTRIES = (0, 1, 2, 3, 5, 6, 7, 8)
STRIDE = 0x40
POOL_SPAN = 0x240
QUAT_SIZE = 0x20


def test_BoneObj_NewOrientationSource_binds_the_orientation_handlers(h) -> None:
    blend_pool = h.alloc(POOL_SPAN)
    blend_table = h.alloc(8 * 4)
    orient_pool = h.alloc(POOL_SPAN)
    orient_table = h.alloc(8 * 4)
    quat = h.alloc(QUAT_SIZE)
    for index in (0, 3):
        res = h.check(
            "BoneObj_NewOrientationSource",
            [0x21, 0x12, quat],
            mem={
                blend_table: struct.pack("<8I", *TABLE_ENTRIES),
                blend_pool: bytes(POOL_SPAN),
                orient_table: struct.pack("<8I", *TABLE_ENTRIES),
                orient_pool: bytes(POOL_SPAN),
                quat: struct.pack("<5I", 0x11111111, 0x22222222, 0x33333333, 0x44444444, 0x55555555),
                BLEND_BASE: struct.pack("<I", blend_pool),
                BLEND_TABLE: struct.pack("<I", blend_table),
                BLEND_INDEX: struct.pack("<I", index),
                BLEND_STRIDE: struct.pack("<I", STRIDE),
                BLEND_SIZE: struct.pack("<I", 0x14),
                ORIENT_BASE: struct.pack("<I", orient_pool),
                ORIENT_TABLE: struct.pack("<I", orient_table),
                ORIENT_INDEX: struct.pack("<I", index),
                ORIENT_STRIDE: struct.pack("<I", STRIDE),
                ORIENT_SIZE: struct.pack("<I", 0x1C),
            },
            watch={BLEND_INDEX: 4, ORIENT_INDEX: 4, blend_pool: POOL_SPAN, orient_pool: POOL_SPAN},
        )
        slot = blend_pool + TABLE_ENTRIES[index] * STRIDE
        assert res.eax == slot, f"index={index}: eax={res.eax:#x} want {slot:#x}"
