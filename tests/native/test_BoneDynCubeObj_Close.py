"""Dedicated differential test for BoneDynCubeObj_Close (retail VA 0x004D95E0).

Retail is:

```
66 A1 18 86 54 00   mov  ax,[0x00548618]
50                  push eax
E8 34 84 F2 FF      call 0x00401A20        ; TaskType_Free(uint16_t type)
8A 0D 1A 86 54 00   mov  cl,[0x0054861A]
66 C7 05 18 86 54 00 81 01  mov word ptr [0x00548618],0x0181
51                  push ecx
E8 BF 82 CB FF      call 0x004018C0        ; TaskEvent_Free(uint32_t index)
83 C4 08            add  esp,8
C6 05 1A 86 54 00 FF mov byte ptr [0x0054861A],0xFF
C3                  ret
```

Both callees execute for real on both sides, so each case seeds the task-type table entry
(pooled=0, used=1) and the task-event slot (used=1) the globals name, then compares the
entry and the two global writes. The task type is read as a word and the event id as a
byte, so the sweep includes 0, an in-range id, and the top of each width.
"""
from __future__ import annotations

import struct

TYPE_ADDR = 0x00548618
EVENT_ADDR = 0x0054861A
TASK_TYPE_BASE = 0x00AF5EE0
TASK_TYPE_SIZE = 0x30
TASK_EVENT_BASE = 0x0054F930
TASK_EVENT_SIZE = 6
USED_OFFSET = 0x25
EVENT_USED_OFFSET = 0x02
CLOSED_TYPE = 0x181
CLOSED_EVENT = 0xFF

CASES = ((0, 0), (5, 2), (1, 0x7F), (0xFFFF, 0xFF))


def _task_type_entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * TASK_TYPE_SIZE
    struct.pack_into("<I", blob, 0x00, 0x11111111)
    blob[0x24] = 0  # pooled: no Pool_Free call
    blob[USED_OFFSET] = used
    struct.pack_into("<H", blob, 0x28, 0x3333)
    struct.pack_into("<I", blob, 0x2C, 0x44444444)
    return bytes(blob)


def _task_event_entry(used: int) -> bytes:
    blob = bytearray([0xA5]) * TASK_EVENT_SIZE
    struct.pack_into("<H", blob, 0x00, 0x1234)
    blob[EVENT_USED_OFFSET] = used
    blob[0x03] = 0x5A
    return bytes(blob)


def test_BoneDynCubeObj_Close(h) -> None:
    for task_type, event_id in CASES:
        type_entry = TASK_TYPE_BASE + task_type * TASK_TYPE_SIZE
        event_entry = TASK_EVENT_BASE + (event_id & 0xFF) * TASK_EVENT_SIZE
        h.check(
            "BoneDynCubeObj_Close",
            mem={
                TYPE_ADDR: struct.pack("<H", task_type),
                EVENT_ADDR: bytes([event_id]),
                type_entry: _task_type_entry(1),
                event_entry: _task_event_entry(1),
            },
            watch={
                TYPE_ADDR: 2,
                EVENT_ADDR: 1,
                type_entry: TASK_TYPE_SIZE,
                event_entry: TASK_EVENT_SIZE,
            },
        )
        stored_type = struct.unpack("<H", h.emu.read(TYPE_ADDR, 2))[0]
        stored_event = h.emu.read(EVENT_ADDR, 1)[0]
        assert stored_type == CLOSED_TYPE, f"type={task_type:#x}: global={stored_type:#x}"
        assert stored_event == CLOSED_EVENT, f"event={event_id:#x}: global={stored_event:#x}"
        assert h.emu.read(type_entry + USED_OFFSET, 1)[0] == 0, (
            f"type={task_type:#x}: task-type slot still used"
        )
        assert h.emu.read(event_entry + EVENT_USED_OFFSET, 1)[0] == 0, (
            f"event={event_id:#x}: task-event slot still used"
        )
