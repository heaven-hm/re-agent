"""Dedicated differential test for TaskType_UpdateMasks (US retail VA 0x004014B0).

Exactly one src function under test: ``TaskType_UpdateMasks``
(src/qtask/TaskType_UpdateMasks.c). Retail walks the type table in 0x18-byte steps from
0x00AF5F08 up to 0x00AFA708, and for every entry whose byte at -3 is non-zero recomputes the
16-bit handler mask through TaskType_GetMask and stores it at the entry. The case seeds two
used entries at non-zero offsets plus a slot table with a mix of registered and empty handler
rows, so the mask recomputation and the walk both matter.
"""
from __future__ import annotations

import struct

MASK_POINTER_START = 0x00AF5F08
USED_BYTE_START = 0x00AF5F05
WALK_STEP = 0x18
WALK_END = 0x00AFA708
SLOT_TABLE = 0x0054FF24
HANDLER_TABLE = 0x00A96AE0
HANDLER_STRIDE = 0x180
SLOTS = (0x00, 0x01, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF,
         0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF, 0xFF)
SEEDED_HANDLERS = ((0x00, 0), (0x00, 1), (0x01, 1))


def test_TaskType_UpdateMasks(h) -> None:
    walk_bytes = WALK_END - MASK_POINTER_START
    mem = {
        USED_BYTE_START: bytes([1]) + bytes(WALK_STEP - 1) + bytes([1]),
        SLOT_TABLE: bytes(SLOTS),
    }
    for slot, index in SEEDED_HANDLERS:
        mem[HANDLER_TABLE + (slot * HANDLER_STRIDE + index) * 4] = struct.pack("<I", 0xC0DE0000 | slot)
    res = h.check(
        "TaskType_UpdateMasks",
        mem=mem,
        watch={MASK_POINTER_START: walk_bytes},
    )
