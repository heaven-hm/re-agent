"""Dedicated differential test for HumanPlayer_DeactivateHandler (US retail VA 0x00410900).

Retail:
```
E8 5B B7 05 00     call Computer_Get
85 C0              test eax,eax
74 05              je   no_computer
E8 42 B7 05 00     call Computer_Delete
56                 push esi
8B 74 24 08        mov  esi,[esp+8]            the human
8A 86 F6 0C 00 00  mov  al,byte ptr [esi+0xcf6]
84 C0              test al,al
74 37              je   return                already inactive: no call
57                 push edi
C6 86 F6 0C 00 00 00  mov  byte ptr [esi+0xcf6],0
E8 F6 E0 0B 00     call World_GetEvent1
... table slot [event1*0x180 + BoneDynCubeObj_GetType()] ...
51                 push ecx                   arg2
56                 push esi                   arg1 = the human
8B 04 BD E0 6A A9 00  mov eax,[edi*4+0xA96AE0]
FF D0              call eax
83 C4 08           add  esp,8
5F                 pop  edi
5E                 pop  esi
C3                 ret
```

The computer slot is empty in this fixture (Computer_Get returns null, so
Computer_Delete is skipped); an active human is deactivated and its handler is the
seeded AppContext_SetActiveCallback (0x0048F180), whose recorded arguments at
0x005C8C18/0x005C8C1C prove the (human, argument) call. An inactive human calls
nothing.
"""
from __future__ import annotations

import struct

COMPUTER_GLOBAL = 0x005BE2CC
WORLD_EVENT1_GLOBAL = 0x00548177
BONE_TYPE_GLOBAL = 0x00548618
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 10
TYPE_INDEX = 13
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE
ACTIVE_FLAG_OFFSET = 0xCF6


def _run_case(h, active_before, expect_call):
    addresses = {}

    def setup(harness):
        human_buffer = bytearray(0xD00)
        human_buffer[ACTIVE_FLAG_OFFSET] = active_before
        human = harness.alloc(bytes(human_buffer))
        addresses["human"] = human
        return [human, ARGUMENT]

    h.check(
        "HumanPlayer_DeactivateHandler",
        setup=setup,
        mem={
            COMPUTER_GLOBAL: struct.pack("<I", 0),
            WORLD_EVENT1_GLOBAL: struct.pack("<B", EVENT_INDEX),
            BONE_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    flag = h.emu.read(addresses["human"] + ACTIVE_FLAG_OFFSET, 1)[0]
    if expect_call:
        assert seen_first == addresses["human"], f"arg1 must be the human; got {seen_first:#x}"
        assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
        assert flag == 0, f"the active flag must be cleared; got {flag}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"
        assert flag == 0, f"an inactive flag must stay clear; got {flag}"


def test_HumanPlayer_DeactivateHandler_deactivates_an_active_human(h) -> None:
    _run_case(h, active_before=1, expect_call=True)


def test_HumanPlayer_DeactivateHandler_skips_an_inactive_human(h) -> None:
    _run_case(h, active_before=0, expect_call=False)
