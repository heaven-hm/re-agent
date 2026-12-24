"""Dedicated differential test for SoldierRPG_AimLowerUpdate (US retail VA 0x004561A0).

Retail (US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01):
```
004561A0: 8b442404           mov eax, dword ptr [esp + 4]
004561A4: 8b4808             mov ecx, dword ptr [eax + 8]
004561A7: f6c104             test cl, 4
004561AA: 7522               jne 0x4561ce
004561AC: 8b4810             mov ecx, dword ptr [eax + 0x10]
004561AF: 8b5004             mov edx, dword ptr [eax + 4]
004561B2: 89480c             mov dword ptr [eax + 0xc], ecx
004561B5: c740100b000000     mov dword ptr [eax + 0x10], 0xb
004561BC: 8b4a2c             mov ecx, dword ptr [edx + 0x2c]
004561BF: 8b542408           mov edx, dword ptr [esp + 8]
004561C3: 52                 push edx
004561C4: 50                 push eax
004561C5: 894814             mov dword ptr [eax + 0x14], ecx
004561C8: ffd1               call ecx
004561CA: 83c408             add esp, 8
004561CD: c3                 ret 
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
        "SoldierRPG_AimLowerUpdate",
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


def test_SoldierRPG_AimLowerUpdate_first_branch(h) -> None:
    _run_case(h, flags=0x0, slot_offset=0x2c, expected_state=0xb)


def test_SoldierRPG_AimLowerUpdate_second_branch(h) -> None:
    _run_case(h, flags=0x20004, slot_offset=0x34, expected_state=0xd)

