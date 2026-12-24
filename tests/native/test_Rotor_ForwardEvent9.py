"""Dedicated differential test for Rotor_ForwardEvent9 (US retail VA 0x0042D9B0).

Retail:
```
8B 44 24 04        mov  eax,[esp+4]            the part
56                 push esi
8B B0 30 01 00 00  mov  esi,[eax+0x130]       the rotor object
E8 80 8E FE FF     call Game_GetEvent9
25 FF 00 00 00     and  eax,0xff
33 D2              xor  edx,edx
66 8B 56 1C        mov  dx,[esi+0x1c]         the rotor type
8D 0C 40           lea  ecx,[eax+eax*2]        event * 3
C1 E1 07           shl  ecx,7                 event * 0x180
03 CA              add  ecx,edx
8B 04 8D E0 6A A9 00  mov eax,[ecx*4+0xA96AE0]
85 C0              test eax,eax
74 0B              je   return                no handler: no call
8B 4C 24 0C        mov  ecx,[esp+0xc]          arg2
51                 push ecx
56                 push esi                   arg1 = the rotor object
FF D0              call eax
83 C4 08           add  esp,8
5E                 pop  esi
C3                 ret
```

Two paths: a seeded AppContext_SetActiveCallback (0x0048F180) records the
(rotor object, argument) call at 0x005C8C18/0x005C8C1C; an empty slot calls nothing.
"""
from __future__ import annotations

import struct

GAME_EVENT9_GLOBAL = 0x00539549
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 8
TYPE_INDEX = 14
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def _run_case(h, handler, expect_call):
    addresses = {}

    def setup(harness):
        target_buffer = bytearray(0x40)
        struct.pack_into("<H", target_buffer, 0x1C, TYPE_INDEX)
        target = harness.alloc(bytes(target_buffer))
        part_buffer = bytearray(0x140)
        struct.pack_into("<I", part_buffer, 0x130, target)
        part = harness.alloc(bytes(part_buffer))
        addresses["target"] = target
        return [part, ARGUMENT]

    h.check(
        "Rotor_ForwardEvent9",
        setup=setup,
        mem={
            GAME_EVENT9_GLOBAL: struct.pack("<B", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", handler),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    if expect_call:
        assert seen_first == addresses["target"], f"arg1 must be the rotor object; got {seen_first:#x}"
        assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"


def test_Rotor_ForwardEvent9_calls_the_rotor_handler(h) -> None:
    _run_case(h, SET_ACTIVE_CALLBACK, expect_call=True)


def test_Rotor_ForwardEvent9_skips_an_empty_slot(h) -> None:
    _run_case(h, 0, expect_call=False)
