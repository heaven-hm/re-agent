"""Dedicated differential test for HumanPlayer_RunForwardRightUpdate (US retail VA 0x0040B0A0).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
0040B0A0: 8b442404           mov eax, dword ptr [esp + 4]
0040B0A4: 8b4808             mov ecx, dword ptr [eax + 8]
0040B0A7: f6c104             test cl, 4
0040B0AA: 7522               jne 0x40b0ce
0040B0AC: 8b4810             mov ecx, dword ptr [eax + 0x10]
0040B0AF: 8b5004             mov edx, dword ptr [eax + 4]
0040B0B2: 89480c             mov dword ptr [eax + 0xc], ecx
0040B0B5: c740101d000000     mov dword ptr [eax + 0x10], 0x1d
0040B0BC: 8b4a74             mov ecx, dword ptr [edx + 0x74]
0040B0BF: 8b542408           mov edx, dword ptr [esp + 8]
0040B0C3: 52                 push edx
0040B0C4: 50                 push eax
0040B0C5: 894814             mov dword ptr [eax + 0x14], ecx
0040B0C8: ffd1               call ecx
0040B0CA: 83c408             add esp, 8
0040B0CD: c3                 ret 
```

Retail tests the state-machine flag word at +8 in order; each case seeds the table
pointer at +4 with a slot holding the real active recorder AppContext_SetActiveCallback
(0x0048F180), seeds the flags for the selected branch, and asserts both recorded call
arguments, the prior-state rotation at +0x0C, the new state at +0x10 and the installed
handler at +0x14.
"""
from __future__ import annotations

import struct

RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
PREVIOUS_STATE = 0x55
HANDLER_SLOT_LIMIT = 0x400


def _machine(harness, flags, slot_offset, table_slots=HANDLER_SLOT_LIMIT // 4):
    table = harness.alloc(bytes(table_slots * 4))
    harness.write(table + slot_offset, struct.pack("<I", SET_ACTIVE_CALLBACK))
    buffer = bytearray(0x20)
    struct.pack_into("<I", buffer, 4, table)
    struct.pack_into("<I", buffer, 8, flags)
    struct.pack_into("<I", buffer, 0x10, PREVIOUS_STATE)
    struct.pack_into("<I", buffer, 0x14, SENTINEL)
    machine = harness.alloc(bytes(buffer))
    actor = harness.alloc(bytes(0x40))
    return machine, actor


def _run_case(h, flags, slot_offset, expected_state):
    seen = {}

    def setup(harness):
        machine, actor = _machine(harness, flags, slot_offset)
        seen["machine"] = machine
        seen["actor"] = actor
        return [machine, actor]

    h.check(
        "HumanPlayer_RunForwardRightUpdate",
        setup=setup,
        mem={
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    machine = seen["machine"]
    assert first == machine, f"handler arg1 must be the state machine; got {first:#x}"
    assert second == seen["actor"], f"handler arg2 must be the actor; got {second:#x}"
    assert struct.unpack("<I", h.emu.read(machine + 0x0C, 4))[0] == PREVIOUS_STATE
    assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == expected_state
    assert struct.unpack("<I", h.emu.read(machine + 0x14, 4))[0] == SET_ACTIVE_CALLBACK


def test_HumanPlayer_RunForwardRightUpdate_first_branch(h) -> None:
    _run_case(h, flags=0x0, slot_offset=0x74, expected_state=0x1d)


def test_HumanPlayer_RunForwardRightUpdate_second_branch(h) -> None:
    _run_case(h, flags=0x10004, slot_offset=0xb8, expected_state=0x2e)


def test_HumanPlayer_RunForwardRightUpdate_deeper_branch(h) -> None:
    _run_case(h, flags=0x20004, slot_offset=0xbc, expected_state=0x2f)

