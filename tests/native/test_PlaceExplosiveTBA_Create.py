"""Dedicated differential test for PlaceExplosiveTBA_Create (US retail VA 0x004389A0).

Retail:
```
56                 push esi
E8 AA FB 00 00     call GenericTBA_GetType
8B 4C 24 0C        mov  ecx,[esp+0xc]          arg2
8B 74 24 08        mov  esi,[esp+8]            the place-explosive task
25 FF FF 00 00     and  eax,0xffff
51                 push ecx
56                 push esi
8B 04 85 E0 6A A9 00  mov eax,[eax*4+0xA96AE0]
FF D0              call eax
83 C4 08           add  esp,8
C7 86 A8 02 00 00 00 00 40 3F  mov dword ptr [esi+0x2a8],0x3f400000
C7 86 AC 02 00 00 FF FF FF FF  mov dword ptr [esi+0x2ac],0xffffffff
5E                 pop  esi
C3                 ret
```

The slot is seeded with AppContext_SetActiveCallback (0x0048F180) whose recorded
arguments at 0x005C8C18/0x005C8C1C prove the (task, argument) call; the test also
asserts both stores after the call.
"""
from __future__ import annotations

import struct

GENERIC_TBA_TYPE_GLOBAL = 0x0053C7DC
HANDLER_TABLE = 0x00A96AE0
TYPE_INDEX = 7
SLOT_ADDRESS = HANDLER_TABLE + TYPE_INDEX * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def test_PlaceExplosiveTBA_Create(h) -> None:
    addresses = {}

    def setup(harness):
        buffer = bytearray(0x2C0)
        struct.pack_into("<I", buffer, 0x2A8, SENTINEL)
        struct.pack_into("<I", buffer, 0x2AC, SENTINEL)
        task = harness.alloc(bytes(buffer))
        addresses["task"] = task
        return [task, ARGUMENT]

    h.check(
        "PlaceExplosiveTBA_Create",
        setup=setup,
        mem={
            GENERIC_TBA_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == addresses["task"], f"arg1 must be the task; got {seen_first:#x}"
    assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
    fields = struct.unpack("<II", h.emu.read(addresses["task"] + 0x2A8, 8))
    assert fields == (0x3F400000, 0xFFFFFFFF), f"post-call fields wrong: {fields}"
