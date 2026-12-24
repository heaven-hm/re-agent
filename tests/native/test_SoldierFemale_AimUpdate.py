"""Dedicated differential test for SoldierFemale_AimUpdate (US retail VA 0x00454220).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
00454220: 8b442404           mov eax, dword ptr [esp + 4]
00454224: 8b4808             mov ecx, dword ptr [eax + 8]
00454227: f6c104             test cl, 4
0045422A: 7522               jne 0x45424e
0045422C: 8b4810             mov ecx, dword ptr [eax + 0x10]
0045422F: 8b5004             mov edx, dword ptr [eax + 4]
00454232: 89480c             mov dword ptr [eax + 0xc], ecx
00454235: c7401008000000     mov dword ptr [eax + 0x10], 8
0045423C: 8b4a20             mov ecx, dword ptr [edx + 0x20]
0045423F: 8b542408           mov edx, dword ptr [esp + 8]
00454243: 52                 push edx
00454244: 50                 push eax
00454245: 894814             mov dword ptr [eax + 0x14], ecx
00454248: ffd1               call ecx
0045424A: 83c408             add esp, 8
0045424D: c3                 ret 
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
        "SoldierFemale_AimUpdate",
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


def test_SoldierFemale_AimUpdate_first_branch(h) -> None:
    _run_case(h, flags=0x0, slot_offset=0x20, expected_state=0x8)


def test_SoldierFemale_AimUpdate_second_branch(h) -> None:
    _run_case(h, flags=0x10004, slot_offset=0x24, expected_state=0x9)


def test_SoldierFemale_AimUpdate_deeper_branch(h) -> None:
    _run_case(h, flags=0x20004, slot_offset=0x28, expected_state=0xa)

