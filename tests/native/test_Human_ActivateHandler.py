"""Dedicated differential test for Human_ActivateHandler (US retail VA 0x00460950).

Retail:
```
56                 push esi
8B 74 24 08        mov  esi,[esp+8]            the human
8A 86 F6 0C 00 00  mov  al,byte ptr [esi+0xcf6]  active flag
84 C0              test al,al
75 37              jne  return                already active: no call
57                 push edi
C6 86 F6 0C 00 00 01  mov  byte ptr [esi+0xcf6],1
E8 A4 E0 06 00     call World_GetEvent0
... table slot [event0*0x180 + BoneDynCubeObj_GetType()] ...
51                 push ecx                   arg2
56                 push esi                   arg1 = the human
8B 04 BD E0 6A A9 00  mov eax,[edi*4+0xA96AE0]
FF D0              call eax
83 C4 08           add  esp,8
5F                 pop  edi
5E                 pop  esi
C3                 ret
```

Two branches: the first activation sets the flag and calls the seeded
AppContext_SetActiveCallback (0x0048F180), whose recorded arguments at
0x005C8C18/0x005C8C1C prove the (human, argument) call; an already-active human calls
nothing and leaves the witnesses alone.
"""
from __future__ import annotations

import struct

WORLD_EVENT0_GLOBAL = 0x00548176
BONE_TYPE_GLOBAL = 0x00548618
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 5
TYPE_INDEX = 10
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
        "Human_ActivateHandler",
        setup=setup,
        mem={
            WORLD_EVENT0_GLOBAL: struct.pack("<B", EVENT_INDEX),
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
        assert flag == 1, f"the active flag must be set; got {flag}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"
        assert flag == 1, f"an already-active flag must stay set; got {flag}"


def test_Human_ActivateHandler_activates_an_inactive_human(h) -> None:
    _run_case(h, active_before=0, expect_call=True)


def test_Human_ActivateHandler_skips_an_already_active_human(h) -> None:
    _run_case(h, active_before=1, expect_call=False)
