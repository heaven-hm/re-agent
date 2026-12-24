"""Dedicated differential test for MagicObj_EnterHandler (US retail VA 0x004D99E0).

Retail:
```
E8 DB AE FE FF     call RigidDynCubeObj_GetType
8B 4C 24 04        mov  ecx,[esp+4]            the magic object
25 FF FF 00 00     and  eax,0xffff
6A 00              push 0                     arg2
51                 push ecx                   arg1 = the object
8B 04 85 E0 82 A9 00  mov eax,[eax*4+0xA982E0]  the event-4 handler table
FF D0              call eax
83 C4 08           add  esp,8
C3                 ret
```

The slot is seeded with the real active native AppContext_SetActiveCallback
(0x0048F180), which records its two arguments at 0x005C8C18 and 0x005C8C1C; the
witness proves both (object, 0) values the handler received.
"""
from __future__ import annotations

import struct

RIGID_DYN_CUBE_TYPE_GLOBAL = 0x00547F42
EVENT_FOUR_TABLE = 0x00A982E0
TYPE_INDEX = 11
SLOT_ADDRESS = EVENT_FOUR_TABLE + TYPE_INDEX * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D


def test_MagicObj_EnterHandler(h) -> None:
    addresses = {}

    def setup(harness):
        magic_obj = harness.alloc(bytes([0x44]) * 0x40)
        addresses["object"] = magic_obj
        return [magic_obj]

    h.check(
        "MagicObj_EnterHandler",
        setup=setup,
        mem={
            RIGID_DYN_CUBE_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == addresses["object"], f"arg1 must be the object; got {seen_first:#x}"
    assert seen_second == 0, f"arg2 must be 0; got {seen_second:#x}"
