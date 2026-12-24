"""Dedicated differential test for QObj_Close (retail VA 0x004D9790).

Retail frees the task type at 0x00548638, closes that global to 0x0181, and frees the
five task-event slots it owns (7, 4, 5, 6 and the byte at 0x0054863A). The byte global is
not rewritten: after the last call the function returns directly:

```
66 A1 38 86 54 00   mov  ax,[0x00548638]
50                  push eax
E8 84 82 F2 FF      call 0x00401A20        ; TaskType_Free
68 07 00 00 00      push 7
66 C7 05 38 86 54 00 81 01  mov word ptr [0x00548638],0x0181
E8 19 81 CB FF      call 0x004018C0        ; TaskEvent_Free(7)
68 04 00 00 00      push 4
E8 12 81 CB FF      call 0x004018C0        ; TaskEvent_Free(4)
68 05 00 00 00      push 5
E8 0B 81 CB FF      call 0x004018C0        ; TaskEvent_Free(5)
68 06 00 00 00      push 6
E8 04 81 CB FF      call 0x004018C0        ; TaskEvent_Free(6)
8A 0D 3A 86 54 00   mov  cl,[0x0054863A]
51                  push ecx
E8 F9 80 CB FF      call 0x004018C0        ; TaskEvent_Free(global byte)
83 C4 18            add  esp,0x18
C3                  ret
```

Both callees run for real on both sides, so every case seeds the task-type entry
(pooled=0, used=1), every task-event slot the body frees (used=1), and the two globals.
Each freed slot is watched byte for byte alongside the globals; the byte global must read
back unchanged because retail never writes it.
"""
from __future__ import annotations

import struct

TYPE_ADDR = 0x00548638
EVENT_ADDR = 0x0054863A
TASK_TYPE_BASE = 0x00AF5EE0
TASK_TYPE_SIZE = 0x30
TASK_EVENT_BASE = 0x0054F930
TASK_EVENT_SIZE = 6
USED_OFFSET = 0x25
EVENT_USED_OFFSET = 0x02
FIXED_EVENTS = (4, 5, 6, 7)
CLOSED_TYPE = 0x181

CASES = ((0, 0), (3, 9), (0xFFFF, 0xFF))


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


def test_QObj_Close(h) -> None:
    for task_type, event_id in CASES:
        type_entry = TASK_TYPE_BASE + task_type * TASK_TYPE_SIZE
        freed_events = sorted(set(FIXED_EVENTS) | {event_id & 0xFF})
        mem: dict[int, bytes] = {
            TYPE_ADDR: struct.pack("<H", task_type),
            EVENT_ADDR: bytes([event_id]),
            type_entry: _task_type_entry(1),
        }
        watch: dict[int, int] = {TYPE_ADDR: 2, EVENT_ADDR: 1, type_entry: TASK_TYPE_SIZE}
        for index in freed_events:
            entry = TASK_EVENT_BASE + index * TASK_EVENT_SIZE
            mem[entry] = _task_event_entry(1)
            watch[entry] = TASK_EVENT_SIZE
        h.check("QObj_Close", mem=mem, watch=watch)
        stored_type = struct.unpack("<H", h.emu.read(TYPE_ADDR, 2))[0]
        stored_event = h.emu.read(EVENT_ADDR, 1)[0]
        assert stored_type == CLOSED_TYPE, f"type={task_type:#x}: global={stored_type:#x}"
        assert stored_event == event_id, f"event={event_id:#x}: global was rewritten to {stored_event:#x}"
        assert h.emu.read(type_entry + USED_OFFSET, 1)[0] == 0, (
            f"type={task_type:#x}: task-type slot still used"
        )
        for index in freed_events:
            entry = TASK_EVENT_BASE + index * TASK_EVENT_SIZE
            assert h.emu.read(entry + EVENT_USED_OFFSET, 1)[0] == 0, (
                f"event slot {index}: still used"
            )
