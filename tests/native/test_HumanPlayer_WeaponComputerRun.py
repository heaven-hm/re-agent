"""Dedicated differential test for HumanPlayer_WeaponComputerRun (US retail VA 0x0040FDF0).

Retail:
```
8B 54 24 08        mov  edx,[esp+8]            the human player
83 BA FC 02 00 00 2D  cmp dword ptr [edx+0x2fc],0x2d
74 2A              je   return                still in the state: no call
8B 44 24 04        mov  eax,[esp+4]            the state machine
B9 01 00 00 00     mov  ecx,1
56                 push esi
88 8A D0 04 00 00  mov  byte ptr [edx+0x4d0],cl
8B 70 10           mov  esi,[eax+0x10]         previous state
89 48 10           mov  [eax+0x10],ecx
8B 48 04           mov  ecx,[eax+4]            handler table
89 70 0C           mov  [eax+0xc],esi
52                 push edx                   arg2 = the human
50                 push eax                   arg1 = the state machine
8B 49 04           mov  ecx,[ecx+4]            handler slot 1
89 48 14           mov  [eax+0x14],ecx
FF D1              call ecx
83 C4 08           add  esp,8
5E                 pop  esi
C3                 ret
```

Two paths: a human no longer in weapon state 0x2d -> the byte at +0x4d0 is set, the
state machine rotates, the handler from table slot 1 is installed at +0x14 and called;
the call is proven by AppContext_SetActiveCallback (0x0048F180) writing
0x005C8C18/0x005C8C1C. A human still in 0x2d calls nothing.
"""
from __future__ import annotations

import struct

RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D


def _run_case(h, weapon_state, expect_call):
    addresses = {}

    def setup(harness):
        table = harness.alloc(bytes(4) + struct.pack("<I", SET_ACTIVE_CALLBACK))
        machine_buffer = bytearray(0x20)
        struct.pack_into("<I", machine_buffer, 4, table)
        struct.pack_into("<I", machine_buffer, 0x10, 0x55)
        machine = harness.alloc(bytes(machine_buffer))
        human_buffer = bytearray(0x500)
        struct.pack_into("<I", human_buffer, 0x2FC, weapon_state)
        human_buffer[0x4D0] = 0
        human = harness.alloc(bytes(human_buffer))
        addresses["machine"] = machine
        addresses["human"] = human
        return [machine, human]

    h.check(
        "HumanPlayer_WeaponComputerRun",
        setup=setup,
        mem={
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    machine = addresses["machine"]
    human = addresses["human"]
    if expect_call:
        assert seen_first == machine, f"arg1 must be the state machine; got {seen_first:#x}"
        assert seen_second == human, f"arg2 must be the human; got {seen_second:#x}"
        assert h.emu.read(human + 0x4D0, 1) == b"\x01"
        assert struct.unpack("<I", h.emu.read(machine + 0x0C, 4))[0] == 0x55
        assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == 1
        assert struct.unpack("<I", h.emu.read(machine + 0x14, 4))[0] == SET_ACTIVE_CALLBACK
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"
        assert h.emu.read(human + 0x4D0, 1) == b"\x00"
        assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == 0x55


def test_HumanPlayer_WeaponComputerRun_leaves_state_0x2d(h) -> None:
    _run_case(h, weapon_state=0x2D, expect_call=False)


def test_HumanPlayer_WeaponComputerRun_advances_another_state(h) -> None:
    _run_case(h, weapon_state=0x40, expect_call=True)
