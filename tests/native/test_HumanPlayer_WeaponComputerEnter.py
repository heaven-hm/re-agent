"""Dedicated differential test for HumanPlayer_WeaponComputerEnter (US retail VA 0x0040FDA0).

Retail:
```
56                 push esi
8B 74 24 0C        mov  esi,[esp+0xc]          the human player
56                 push esi                   pushed argument (human)
8B 8E FC 02 00 00  mov  ecx,[esi+0x2fc]        the current state
8B 96 F0 02 00 00  mov  edx,[esi+0x2f0]        the weapon owner object
8D 86 EC 02 00 00  lea  eax,[esi+0x2ec]        the inner state machine
50                 push eax                   arg1 = the inner machine
89 48 0C           mov  [eax+0xc],ecx
C7 40 10 2D 00 00 00  mov  dword ptr [eax+0x10],0x2d
8B 8A B4 00 00 00  mov  ecx,[edx+0xb4]        its handler slot 0xb4
89 48 14           mov  [eax+0x14],ecx
FF D1              call ecx
8B 44 24 10        mov  eax,[esp+0x10]         the outer state machine
83 C4 08           add  esp,8
C6 86 D0 04 00 00 00  mov  byte ptr [esi+0x4d0],0
C7 40 14 F0 FD 40 00  mov  dword ptr [eax+0x14],0x40fdf0  HumanPlayer_WeaponComputerRun
5E                 pop  esi
C3                 ret
```

The inner handler slot is seeded with AppContext_SetActiveCallback (0x0048F180), whose
recorded arguments at 0x005C8C18/0x005C8C1C prove the (human+0x2ec, human) call; the
test also asserts the inner state fields, the cleared 0x4d0 byte and that the outer
state machine receives the guest address of HumanPlayer_WeaponComputerRun (0x40FDF0).
"""
from __future__ import annotations

import struct

RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
WEAPON_COMPUTER_RUN = 0x0040FDF0
SENTINEL = 0x0BADF00D


def test_HumanPlayer_WeaponComputerEnter(h) -> None:
    addresses = {}

    def setup(harness):
        owner = harness.alloc(bytes(0xB8))
        harness.write(owner + 0xB4, struct.pack("<I", SET_ACTIVE_CALLBACK))
        human_buffer = bytearray(0x500)
        struct.pack_into("<I", human_buffer, 0x2F0, owner)
        struct.pack_into("<I", human_buffer, 0x2FC, 0x55)
        human_buffer[0x4D0] = 0xAA
        human = harness.alloc(bytes(human_buffer))
        machine = harness.alloc(bytes(0x20))
        addresses["human"] = human
        addresses["machine"] = machine
        addresses["owner"] = owner
        return [machine, human]

    h.check(
        "HumanPlayer_WeaponComputerEnter",
        setup=setup,
        mem={
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    human = addresses["human"]
    machine = addresses["machine"]
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == human + 0x2EC, f"arg1 must be human+0x2ec; got {seen_first:#x}"
    assert seen_second == human, f"arg2 must be the human; got {seen_second:#x}"
    assert struct.unpack("<I", h.emu.read(human + 0x2F8, 4))[0] == 0x55
    assert struct.unpack("<I", h.emu.read(human + 0x2FC, 4))[0] == 0x2D
    assert struct.unpack("<I", h.emu.read(human + 0x300, 4))[0] == SET_ACTIVE_CALLBACK
    assert h.emu.read(human + 0x4D0, 1) == b"\x00"
    assert struct.unpack("<I", h.emu.read(machine + 0x14, 4))[0] == WEAPON_COMPUTER_RUN
