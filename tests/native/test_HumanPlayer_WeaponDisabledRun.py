"""Dedicated differential test for HumanPlayer_WeaponDisabledRun (US retail VA 0x0040E980).

Retail:
```
8B 54 24 08        mov  edx,[esp+8]            the human player
8A 82 44 0D 00 00  mov  al,byte ptr [edx+0xd44]
84 C0              test al,al
75 21              jne  return                disabled already: no call
8B 44 24 04        mov  eax,[esp+4]            the state machine
52                 push edx                   arg2 = the human
50                 push eax                   arg1 = the state machine
8B 48 10           mov  ecx,[eax+0x10]
C7 40 10 01 00 00 00  mov  dword ptr [eax+0x10],1
89 48 0C           mov  [eax+0xc],ecx
8B 48 04           mov  ecx,[eax+4]            handler table
8B 49 04           mov  ecx,[ecx+4]            handler slot 1
89 48 14           mov  [eax+0x14],ecx
FF D1              call ecx
83 C4 08           add  esp,8
C3                 ret
```

Two paths: a non-disabled human -> the state machine rotates and the handler from
table slot 1 is installed at +0x14 and called, proven by AppContext_SetActiveCallback
(0x0048F180) writing 0x005C8C18/0x005C8C1C. A disabled human calls nothing.
"""
from __future__ import annotations

import struct

RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D


def _run_case(h, disabled, expect_call):
    addresses = {}

    def setup(harness):
        table = harness.alloc(bytes(4) + struct.pack("<I", SET_ACTIVE_CALLBACK))
        machine_buffer = bytearray(0x20)
        struct.pack_into("<I", machine_buffer, 4, table)
        struct.pack_into("<I", machine_buffer, 0x10, 0x55)
        machine = harness.alloc(bytes(machine_buffer))
        human_buffer = bytearray(0xD50)
        human_buffer[0xD44] = disabled
        human = harness.alloc(bytes(human_buffer))
        addresses["machine"] = machine
        addresses["human"] = human
        return [machine, human]

    h.check(
        "HumanPlayer_WeaponDisabledRun",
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
    if expect_call:
        assert seen_first == machine, f"arg1 must be the state machine; got {seen_first:#x}"
        assert seen_second == addresses["human"], f"arg2 must be the human; got {seen_second:#x}"
        assert struct.unpack("<I", h.emu.read(machine + 0x0C, 4))[0] == 0x55
        assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == 1
        assert struct.unpack("<I", h.emu.read(machine + 0x14, 4))[0] == SET_ACTIVE_CALLBACK
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"
        assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == 0x55


def test_HumanPlayer_WeaponDisabledRun_advances_a_ready_human(h) -> None:
    _run_case(h, disabled=0, expect_call=True)


def test_HumanPlayer_WeaponDisabledRun_skips_a_disabled_human(h) -> None:
    _run_case(h, disabled=1, expect_call=False)
