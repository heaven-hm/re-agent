"""Dedicated differential test for Human_UseRun (US retail VA 0x0045CA80).

Retail:
```
8B 44 24 04        mov  eax,[esp+4]            the state machine
F6 40 08 01        test byte ptr [eax+8],1     ready flag
74 20              je   return                not ready: no call
8B 48 10           mov  ecx,[eax+0x10]         previous state
8B 50 04           mov  edx,[eax+4]            handler table
89 48 0C           mov  [eax+0xc],ecx
C7 40 10 00 00 00 00  mov  dword ptr [eax+0x10],0
8B 0A              mov  ecx,[edx]              handler slot 0
8B 54 24 08        mov  edx,[esp+8]            the human
52                 push edx                   arg2
50                 push eax                   arg1 = the state machine
89 48 14           mov  [eax+0x14],ecx
FF D1              call ecx
83 C4 08           add  esp,8
C3                 ret
```

Two paths: ready -> the handler from the table is installed at +0x14 and called with
(the state machine, the human), proven by AppContext_SetActiveCallback
(0x0048F188-style recorder at 0x0048F180) writing 0x005C8C18/0x005C8C1C; not ready ->
nothing changes.
"""
from __future__ import annotations

import struct

RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D


def _run_case(h, ready, expect_call):
    addresses = {}

    def setup(harness):
        table = harness.alloc(struct.pack("<I", SET_ACTIVE_CALLBACK))
        machine_buffer = bytearray(0x20)
        machine_buffer[8] = ready
        struct.pack_into("<I", machine_buffer, 4, table)
        struct.pack_into("<I", machine_buffer, 0x10, 0x55)
        machine = harness.alloc(bytes(machine_buffer))
        human = harness.alloc(bytes(0x40))
        addresses["machine"] = machine
        addresses["human"] = human
        return [machine, human]

    h.check(
        "Human_UseRun",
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
        assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == 0
        assert struct.unpack("<I", h.emu.read(machine + 0x14, 4))[0] == SET_ACTIVE_CALLBACK
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"
        assert struct.unpack("<I", h.emu.read(machine + 0x0C, 4))[0] == 0
        assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == 0x55


def test_Human_UseRun_advances_a_ready_state_machine(h) -> None:
    _run_case(h, ready=1, expect_call=True)


def test_Human_UseRun_skips_a_state_machine_that_is_not_ready(h) -> None:
    _run_case(h, ready=0, expect_call=False)
