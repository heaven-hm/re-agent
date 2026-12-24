"""Dedicated differential test for Gun_DrawHandler (US retail VA 0x00478970).

Retail:
```
56                 push esi
8B 74 24 08        mov  esi,[esp+8]            the gun
8B 86 44 01 00 00  mov  eax,[esi+0x144]
85 C0              test eax,eax
75 0F              jne  0x47898E               rounds != 0: draw
8B 86 28 01 00 00  mov  eax,[esi+0x128]       the weapon table
83 B8 18 06 00 00 05  cmp dword ptr [eax+0x618],5
74 19              je   0x4789A7              ammo display 5: skip
E8 2D BF 04 00     call RigidDynCubeObj_GetType
25 FF FF 00 00     and  eax,0xffff
6A 00              push 0                     arg2
56                 push esi                   arg1 = the gun
8B 04 85 E0 82 A9 00  mov eax,[eax*4+0xA982E0]  the event-4 handler table
FF D0              call eax
83 C4 08           add  esp,8
5E                 pop  esi
C3                 ret
```

Three branches: both guards hold -> no call; rounds != 0 -> call; rounds == 0 and
ammoDisplay != 5 -> call. The table slot holds AppContext_SetActiveCallback
(0x0048F180), whose recorded arguments at 0x005C8C18/0x005C8C1C prove the call and its
two arguments.
"""
from __future__ import annotations

import struct

RIGID_DYN_CUBE_TYPE_GLOBAL = 0x00547F42
EVENT_FOUR_TABLE = 0x00A982E0
TYPE_INDEX = 8
SLOT_ADDRESS = EVENT_FOUR_TABLE + TYPE_INDEX * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D


def _run_case(h, rounds, ammo_display, expect_call):
    addresses = {}

    def setup(harness):
        buffer = bytearray(0x700)
        struct.pack_into("<I", buffer, 0x618, ammo_display)
        table = harness.alloc(bytes(buffer))
        gun_buffer = bytearray(0x200)
        struct.pack_into("<I", gun_buffer, 0x128, table)
        struct.pack_into("<I", gun_buffer, 0x144, rounds)
        gun = harness.alloc(bytes(gun_buffer))
        addresses["gun"] = gun
        return [gun]

    h.check(
        "Gun_DrawHandler",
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
    if expect_call:
        assert seen_first == addresses["gun"], f"arg1 must be the gun; got {seen_first:#x}"
        assert seen_second == 0, f"arg2 must be 0; got {seen_second:#x}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"


def test_Gun_DrawHandler_skips_when_hidden_and_ammo_display_is_five(h) -> None:
    _run_case(h, rounds=0, ammo_display=5, expect_call=False)


def test_Gun_DrawHandler_calls_when_rounds_are_nonzero(h) -> None:
    _run_case(h, rounds=2, ammo_display=5, expect_call=True)


def test_Gun_DrawHandler_calls_when_display_is_not_five(h) -> None:
    _run_case(h, rounds=0, ammo_display=4, expect_call=True)
