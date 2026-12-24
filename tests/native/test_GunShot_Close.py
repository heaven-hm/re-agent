"""Dedicated differential test for GunShot_Close (US retail VA 0x005CB2B0).

Exactly one src function under test: ``GunShot_Close`` (src/weapon/GunShot_Close.c).
Retail frees the task event index at 0x005BE3CC through TaskEvent_Free and the task type at
0x005BE3CE through TaskType_Free. The two globals are the two halves of one 32-bit slot (the type
is the high word of the same dword), so the fixture seeds the pair together — seeding the words
independently would clobber one with the other. Both callees run for real on both sides.
"""
from __future__ import annotations

import struct

TASK_TYPE_BASE = 0x00AF5EE0
TASK_EVENT_BASE = 0x0054F930
ENTRY_SIZE = 0x30
EVENT_SIZE = 6
POOLED_OFFSET = 0x24
USED_OFFSET = 0x25
EVENT_USED_OFFSET = 0x02
SLOT = 0x005BE3CC
TASK_TYPE_IDS = (0, 1, 2, 0x7FFF, 0xFFFE)


def _entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * ENTRY_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[POOLED_OFFSET] = 0
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def _event(used: int) -> bytes:
    blob = bytearray([0x5A]) * EVENT_SIZE
    struct.pack_into("<H", blob, 0x00, 0x2222)
    blob[EVENT_USED_OFFSET] = used
    return bytes(blob)


def test_GunShot_Close(h) -> None:
    for task_type in TASK_TYPE_IDS:
        event_index = (task_type + 1) & 0xFF
        entry_addr = TASK_TYPE_BASE + task_type * ENTRY_SIZE
        event_addr = TASK_EVENT_BASE + event_index * EVENT_SIZE

        def setup(e, entry_addr=entry_addr, event_addr=event_addr, task_type=task_type,
                  event_index=event_index):
            e.write(SLOT, struct.pack("<HH", event_index, task_type))
            e.write(entry_addr, _entry(1))
            e.write(event_addr, _event(1))
            return ()

        h.check(
            "GunShot_Close",
            setup=setup,
            watch={SLOT: 4, entry_addr: ENTRY_SIZE, event_addr: EVENT_SIZE},
        )
        used = h.emu.read(entry_addr + USED_OFFSET, 1)[0]
        assert used == 0, f"type={task_type:#x}: used={used}, expected 0"
        event_used = h.emu.read(event_addr + EVENT_USED_OFFSET, 1)[0]
        assert event_used == 0, f"event={event_index:#x}: used={event_used}, expected 0"
