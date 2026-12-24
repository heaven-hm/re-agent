"""Dedicated differential test for MenuItemTask_SendPointer (US retail VA 0x005055D0).

Retail:
```
E8 2B F8 FF FF     call MenuItemTask_GetPointerEvent
25 FF 00 00 00     and  eax,0xff
33 D2              xor  edx,edx
8D 0C 40           lea  ecx,[eax+eax*2]        (event & 0xff) * 3
8B 44 24 04        mov  eax,[esp+4]            the menu item task
C1 E1 07           shl  ecx,7                 event * 0x180
66 8B 50 1C        mov  dx,[eax+0x1c]         the task type
03 CA              add  ecx,edx
8B 54 24 08        mov  edx,[esp+8]            the pointer message
52                 push edx                   arg2
50                 push eax                   arg1 = the task
8B 0C 8D E0 6A A9 00  mov ecx,[ecx*4+0xA96AE0]  the handler table slot
FF D1              call ecx
83 C4 08           add  esp,8
C3                 ret
```

The slot is seeded with the real active native AppContext_SetActiveCallback
(0x0048F180), whose recorded arguments at 0x005C8C18/0x005C8C1C prove the call received
(task, position) in that order.
"""
from __future__ import annotations

import struct

POINTER_EVENT_GLOBAL = 0x0054E70A
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 3
TYPE_INDEX = 17
SLOT_ADDRESS = HANDLER_TABLE + ((EVENT_INDEX & 0xFF) * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D


def test_MenuItemTask_SendPointer(h) -> None:
    addresses = {}

    def setup(harness):
        task_buffer = bytearray(0x40)
        struct.pack_into("<H", task_buffer, 0x1C, TYPE_INDEX)
        task = harness.alloc(bytes(task_buffer))
        position = harness.alloc(bytes(0x40))
        addresses["task"] = task
        addresses["position"] = position
        return [task, position]

    h.check(
        "MenuItemTask_SendPointer",
        setup=setup,
        mem={
            POINTER_EVENT_GLOBAL: struct.pack("<B", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == addresses["task"], f"arg1 must be the task; got {seen_first:#x}"
    assert seen_second == addresses["position"], f"arg2 must be the position; got {seen_second:#x}"
