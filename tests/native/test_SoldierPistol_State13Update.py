"""Dedicated differential test for SoldierPistol_State13Update (US retail VA 0x00458DD0).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
00458DD0: 8b442404           mov eax, dword ptr [esp + 4]
00458DD4: 8b4808             mov ecx, dword ptr [eax + 8]
00458DD7: f6c104             test cl, 4
00458DDA: 7522               jne 0x458dfe
00458DDC: 8b4810             mov ecx, dword ptr [eax + 0x10]
00458DDF: 8b5004             mov edx, dword ptr [eax + 4]
00458DE2: 89480c             mov dword ptr [eax + 0xc], ecx
00458DE5: c740101d000000     mov dword ptr [eax + 0x10], 0x1d
00458DEC: 8b4a74             mov ecx, dword ptr [edx + 0x74]
00458DEF: 8b542408           mov edx, dword ptr [esp + 8]
00458DF3: 52                 push edx
00458DF4: 50                 push eax
00458DF5: 894814             mov dword ptr [eax + 0x14], ecx
00458DF8: ffd1               call ecx
00458DFA: 83c408             add esp, 8
00458DFD: c3                 ret 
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
        "SoldierPistol_State13Update",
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


def test_SoldierPistol_State13Update_first_branch(h) -> None:
    _run_case(h, flags=0x0, slot_offset=0x74, expected_state=0x1d)


def test_SoldierPistol_State13Update_second_branch(h) -> None:
    _run_case(h, flags=0x10004, slot_offset=0x78, expected_state=0x1e)


def test_SoldierPistol_State13Update_deeper_branch(h) -> None:
    _run_case(h, flags=0x20004, slot_offset=0x84, expected_state=0x21)

