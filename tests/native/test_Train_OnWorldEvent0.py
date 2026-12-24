"""Dedicated differential test for Train_OnWorldEvent0 (US retail VA 0x0042BB60).

Retail:
```
56                 push esi
E8 AA 2E 0A 00     call World_GetEvent0
25 FF 00 00 00     and  eax,0xff
8D 34 40           lea  esi,[eax+eax*2]        event * 3
C1 E6 07           shl  esi,7                 event * 0x180
E8 7A 8A 0C 00     call Vehicle_GetType
8B 4C 24 0C        mov  ecx,[esp+0xc]          arg2
8B 54 24 08        mov  edx,[esp+8]            arg1
25 FF FF 00 00     and  eax,0xffff
51                 push ecx
03 F0              add  esi,eax
52                 push edx
8B 04 B5 E0 6A A9 00  mov eax,[esi*4+0xA96AE0]
FF D0              call eax
83 C4 08           add  esp,8
5E                 pop  esi
C3                 ret
```

The slot is seeded with AppContext_SetActiveCallback (0x0048F180); its recorded
arguments at 0x005C8C18/0x005C8C1C prove the (train, argument) call.
"""
from __future__ import annotations

import struct

WORLD_EVENT0_GLOBAL = 0x00548176
VEHICLE_TYPE_GLOBAL = 0x0054E200
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 4
TYPE_INDEX = 8
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def test_Train_OnWorldEvent0(h) -> None:
    addresses = {}

    def setup(harness):
        train = harness.alloc(bytes([0x77]) * 0x40)
        addresses["train"] = train
        return [train, ARGUMENT]

    h.check(
        "Train_OnWorldEvent0",
        setup=setup,
        mem={
            WORLD_EVENT0_GLOBAL: struct.pack("<B", EVENT_INDEX),
            VEHICLE_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == addresses["train"], f"arg1 must be the train; got {seen_first:#x}"
    assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
