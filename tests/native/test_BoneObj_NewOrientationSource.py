"""Dedicated differential test for BoneObj_NewOrientationSource (US retail VA 0x004D5700).

Retail allocates an orientation slot and a blend source, copies the caller's quaternion into the
orientation slot and fills the blend source with the `BoneObj_GetOrientationCB` and
`BoneObj_FreeOrientation` handlers. The body passed the bare C names; it now passes
`(void *)igi_ptr((uintptr_t)igi_guest_function("Name"))` for both.
"""
from __future__ import annotations

import struct

BLEND_INDEX = 0x00A545F8
BLEND_TABLE = 0x00A545F4
BLEND_STRIDE = 0x00A54600
BLEND_BASE = 0x00A545F0
BLEND_STORE = 0x00A54604
ORIENT_INDEX = 0x00A54610
ORIENT_TABLE = 0x00A5460C
ORIENT_STRIDE = 0x00A54618
ORIENT_BASE = 0x00A54608
ORIENT_STORE = 0x00A5461C
TABLE_ENTRIES = (0, 1, 2, 3, 5, 6, 7, 8)
STRIDE = 0x40
BASE = 0x10
STORE_SIZE = 0x240
QUAT_SIZE = 0x20


def test_BoneObj_NewOrientationSource_binds_the_orientation_handlers(h) -> None:
    blend_table = h.alloc(8 * 4)
    blend_store = h.alloc(STORE_SIZE)
    orient_table = h.alloc(8 * 4)
    orient_store = h.alloc(STORE_SIZE)
    quat = h.alloc(QUAT_SIZE)
    for index in (0, 3):
        res = h.check(
            "BoneObj_NewOrientationSource",
            [0x21, 0x12, quat],
            mem={
                blend_table: struct.pack("<8I", *TABLE_ENTRIES),
                blend_store: bytes(STORE_SIZE),
                orient_table: struct.pack("<8I", *TABLE_ENTRIES),
                orient_store: bytes(STORE_SIZE),
                quat: struct.pack("<5I", 0x11111111, 0x22222222, 0x33333333, 0x44444444, 0x55555555),
                BLEND_INDEX: struct.pack("<I", index),
                BLEND_TABLE: struct.pack("<I", blend_table),
                BLEND_STRIDE: struct.pack("<I", STRIDE),
                BLEND_BASE: struct.pack("<I", BASE),
                BLEND_STORE: struct.pack("<I", blend_store),
                ORIENT_INDEX: struct.pack("<I", index),
                ORIENT_TABLE: struct.pack("<I", orient_table),
                ORIENT_STRIDE: struct.pack("<I", STRIDE),
                ORIENT_BASE: struct.pack("<I", BASE),
                ORIENT_STORE: struct.pack("<I", orient_store),
            },
            watch={BLEND_INDEX: 4, ORIENT_INDEX: 4, blend_store: STORE_SIZE,
                   orient_store: STORE_SIZE},
        )
        slot = TABLE_ENTRIES[index] * STRIDE + BASE
        assert res.eax == slot, f"index={index}: eax={res.eax:#x} want {slot:#x}"
