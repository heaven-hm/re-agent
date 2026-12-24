"""Dedicated differential test for World_Shutdown (US retail VA 0x004C5AA0).

Retail unmaps seven task-event slots (4, 5, 8, 9, 10, 0xB, 0xD) through
`TaskEvent_UnmapSlot` and then releases six fixed slots plus the two slot indices
held in the byte globals at 0x00548176 / 0x00548177 through `TaskEvent_Free`.

The fixture seeds the task-type table at 0x00A969E0 with zeros so unmapping writes
0xFF to the mask byte at 0x0054FF24 and to the slot byte itself, and seeds the
0x54F930 event table with 0x01 `used` bytes so each free is visible.
"""
from __future__ import annotations

TASK_TYPE_TABLE = 0x00A969E0
TYPE_TABLE_SPAN = 0x40
VALIDITY_MASKS = 0x0054FF24
MASKS_SPAN = 0x10
EVENT_TABLE = 0x0054F930
EVENT_SPAN = 0x100
SLOT_GLOBALS = 0x00548176
SLOT_BYTES = bytes([0x20, 0x21])


def test_World_Shutdown_unmaps_and_frees_the_world_slots(h) -> None:
    h.check(
        "World_Shutdown",
        mem={
            TASK_TYPE_TABLE: bytes(TYPE_TABLE_SPAN),
            VALIDITY_MASKS: bytes(MASKS_SPAN),
            EVENT_TABLE: bytes([0x01]) * EVENT_SPAN,
            SLOT_GLOBALS: SLOT_BYTES,
        },
        watch={
            TASK_TYPE_TABLE: TYPE_TABLE_SPAN,
            VALIDITY_MASKS: MASKS_SPAN,
            EVENT_TABLE: EVENT_SPAN,
            SLOT_GLOBALS: 2,
        },
    )
