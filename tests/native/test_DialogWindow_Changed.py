"""Dedicated differential test for DialogWindow_Changed (US retail VA 0x00419C50).

Retail:
```
56                 push esi
E8 1A 7E 0D 00     call Param_GetChangedEvent
25 FF 00 00 00     and  eax,0xff
8D 34 40           lea  esi,[eax+eax*2]        event * 3
C1 E6 07           shl  esi,7                 event * 0x180
E8 EA AB 00 00     call MenuWindow_GetType
8B 4C 24 0C        mov  ecx,[esp+0xc]          arg2
8B 54 24 08        mov  edx,[esp+8]            arg1
25 FF FF 00 00     and  eax,0xffff
51                 push ecx
03 F0              add  esi,eax               event * 0x180 + type
52                 push edx
8B 04 B5 E0 6A A9 00  mov eax,[esi*4+0xA96AE0]
FF D0              call eax
83 C4 08           add  esp,8
5E                 pop  esi
C3                 ret
```

The slot is seeded with the real active native AppContext_SetActiveCallback
(0x0048F180), whose recorded arguments at 0x005C8C18/0x005C8C1C prove the call and its
(window, argument) arguments.
"""
from __future__ import annotations

import struct

CHANGED_EVENT_GLOBAL = 0x0054E0E5
MENU_WINDOW_TYPE_GLOBAL = 0x0053B90C
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 2
TYPE_INDEX = 4
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def test_DialogWindow_Changed(h) -> None:
    addresses = {}

    def setup(harness):
        window = harness.alloc(bytes([0x55]) * 0x40)
        addresses["window"] = window
        return [window, ARGUMENT]

    h.check(
        "DialogWindow_Changed",
        setup=setup,
        mem={
            CHANGED_EVENT_GLOBAL: struct.pack("<B", EVENT_INDEX),
            MENU_WINDOW_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == addresses["window"], f"arg1 must be the window; got {seen_first:#x}"
    assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
