"""Dedicated differential test for MenuManager_ArrangeWindow (US retail VA 0x00417660).

Retail:
```
56                 push esi
8B 74 24 0C        mov  esi,[esp+0xc]          the window task
85 F6              test esi,esi
74 20              je   return                no window: no call
E8 F2 D1 00 00     call MenuWindow_GetArrangeEvent
8D 04 40           lea  eax,[eax+eax*2]        event * 3
33 C9              xor  ecx,ecx
66 8B 4E 1C        mov  cx,[esi+0x1c]          the window type
56                 push esi                   the one cdecl argument
C1 E0 07           shl  eax,7                 event * 0x180
03 C1              add  eax,ecx
8B 04 85 E0 6A A9 00  mov eax,[eax*4+0xA96AE0]  the handler table slot
FF D0              call eax
83 C4 04           add  esp,4
5E                 pop  esi
C3                 ret
```

Two paths: a non-null task calls the seeded handler (AppContext_SethWnd, 0x0048F0E0,
stores the full argument at 0x005C8BC4) and the witness proves the task argument; a
null task calls nothing.
"""
from __future__ import annotations

import struct

ARRANGE_EVENT_GLOBAL = 0x0053B910
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 5
TYPE_INDEX = 21
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0
SENTINEL = 0x0BADF00D


def test_MenuManager_ArrangeWindow_calls_the_arrange_handler(h) -> None:
    addresses = {}

    def setup(harness):
        task_buffer = bytearray(0x40)
        struct.pack_into("<H", task_buffer, 0x1C, TYPE_INDEX)
        task = harness.alloc(bytes(task_buffer))
        menu = harness.alloc(bytes(0x40))
        addresses["task"] = task
        return [menu, task]

    h.check(
        "MenuManager_ArrangeWindow",
        setup=setup,
        mem={
            ARRANGE_EVENT_GLOBAL: struct.pack("<I", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", SENTINEL),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == addresses["task"], f"handler must receive the task; witness {stored:#x}"


def test_MenuManager_ArrangeWindow_skips_a_null_window(h) -> None:
    def setup(harness):
        menu = harness.alloc(bytes(0x40))
        return [menu, 0]

    h.check(
        "MenuManager_ArrangeWindow",
        setup=setup,
        mem={
            ARRANGE_EVENT_GLOBAL: struct.pack("<I", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", SENTINEL),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == SENTINEL, "a null window must not call; witness changed"
