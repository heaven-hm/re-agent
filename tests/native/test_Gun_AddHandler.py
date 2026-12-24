"""Dedicated differential test for Gun_AddHandler (US retail VA 0x0047A9E0).

Retail:
```
56                 push esi
8B 74 24 08        mov  esi,[esp+8]            the gun
8A 86 F1 00 00 00  mov  al,byte ptr [esi+0xf1]
84 C0              test al,al
75 4B              jne  return
8A 86 F4 00 00 00  mov  al,byte ptr [esi+0xf4]
84 C0              test al,al
74 41              je   return
8A 86 F0 00 00 00  mov  al,byte ptr [esi+0xf0]
84 C0              test al,al
75 37              jne  return
57                 push edi
E8 07 40 05 00     call World_GetEvent0
... table slot [event0*0x180 + RigidDynCubeObj_GetType()] ...
51                 push ecx                   arg2
56                 push esi                   arg1 = the gun
8B 04 BD E0 6A A9 00  mov eax,[edi*4+0xA96AE0]
FF D0              call eax
83 C4 08           add  esp,8
C6 86 F0 00 00 00 01  mov  byte ptr [esi+0xf0],1
5F                 pop  edi
5E                 pop  esi
C3                 ret
```

Two cases: with the guards satisfied the seeded AppContext_SetActiveCallback
(0x0048F180) records the (gun, argument) call at 0x005C8C18/0x005C8C1C and the gun is
marked added (0xf0 = 1); when the first guard byte is set nothing is called and 0xf0
stays clear.
"""
from __future__ import annotations

import struct

WORLD_EVENT0_GLOBAL = 0x00548176
RIGID_DYN_CUBE_TYPE_GLOBAL = 0x00547F42
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 7
TYPE_INDEX = 11
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def _run_case(h, flag_f1, expect_call):
    addresses = {}

    def setup(harness):
        gun_buffer = bytearray(0x100)
        gun_buffer[0xF1] = flag_f1
        gun_buffer[0xF4] = 1
        gun_buffer[0xF0] = 0
        gun = harness.alloc(bytes(gun_buffer))
        addresses["gun"] = gun
        return [gun, ARGUMENT]

    h.check(
        "Gun_AddHandler",
        setup=setup,
        mem={
            WORLD_EVENT0_GLOBAL: struct.pack("<B", EVENT_INDEX),
            RIGID_DYN_CUBE_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    added = h.emu.read(addresses["gun"] + 0xF0, 1)[0]
    if expect_call:
        assert seen_first == addresses["gun"], f"arg1 must be the gun; got {seen_first:#x}"
        assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
        assert added == 1, f"the gun must be marked added; got {added}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"
        assert added == 0, f"a skipped add must leave 0xf0 clear; got {added}"


def test_Gun_AddHandler_adds_a_ready_gun(h) -> None:
    _run_case(h, flag_f1=0, expect_call=True)


def test_Gun_AddHandler_skips_a_gun_already_flagged(h) -> None:
    _run_case(h, flag_f1=1, expect_call=False)
