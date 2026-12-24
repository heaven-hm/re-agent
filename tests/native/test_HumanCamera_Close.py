"""Differential test for HumanCamera_Close (US retail VA 0x00484CF0).

Frees the task event whose byte id is read from 0x00540992, frees the task
type whose 16-bit id is read from 0x00540990 (`mov cx, word ptr [0x540990]`),
then walks the human-camera list bytes at 0x005c118d in steps of 8 and shows
no error while every entry is clear.
"""
from __future__ import annotations

import struct

TYPE_WORD = 0x00540990
EVENT_BYTE = 0x00540992
TASK_TYPE_BASE = 0x00AF5EE0
TASK_TYPE_SIZE = 0x30
TASK_EVENT_BASE = 0x0054F930
TASK_EVENT_SIZE = 6


def test_HumanCamera_Close(h) -> None:
    for type_id, event_id in ((0, 0), (1, 2), (12, 7), (0xFFFF, 0xFF)):
        def setup(harness, type_id=type_id, event_id=event_id):
            type_entry = TASK_TYPE_BASE + (type_id & 0xFFFF) * TASK_TYPE_SIZE
            event_slot = TASK_EVENT_BASE + (event_id & 0xFF) * TASK_EVENT_SIZE
            harness.write(TYPE_WORD, struct.pack("<H", type_id))
            harness.write(EVENT_BYTE, struct.pack("<B", event_id))
            harness.write(type_entry + 0x24, b"\x00")  # pooled: no Pool_Free
            harness.write(type_entry + 0x25, b"\x01")  # used: cleared by TaskType_Free
            harness.write(event_slot + 0x02, b"\x01")  # event used flag

        h.check("HumanCamera_Close", setup=setup)
