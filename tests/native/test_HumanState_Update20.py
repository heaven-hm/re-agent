"""Differential test for HumanState_Update20 (US retail VA 0x0040AD20).

The state machine reads the flag word at stateMachine+8 and dispatches through
the vtable at stateMachine+4. Each branch rotates stateMachine+0xC from +0x10,
writes the new state at +0x10, installs the selected handler at +0x14 and calls
it with (stateMachine, humanPlayer). The vtable slot holds the real active
recorder AppContext_SetActiveCallback (0x0048F180), which records both call
arguments for compared assertions.
"""
from __future__ import annotations

import struct

RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
PREVIOUS_STATE = 0x55


def _run(h, flags, slot_offset, expected_state):
    seen = {}

    def setup(harness):
        table = harness.alloc(0x400)
        harness.write(table + slot_offset, struct.pack("<I", SET_ACTIVE_CALLBACK))
        buffer = bytearray(0x20)
        struct.pack_into("<I", buffer, 4, table)
        struct.pack_into("<I", buffer, 8, flags)
        struct.pack_into("<I", buffer, 0x10, PREVIOUS_STATE)
        struct.pack_into("<I", buffer, 0x14, SENTINEL)
        machine = harness.alloc(bytes(buffer))
        actor = harness.alloc(bytes(0x40))
        seen["machine"] = machine
        seen["actor"] = actor
        return [machine, actor]

    h.check(
        "HumanState_Update20",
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


def test_HumanState_Update20_first_branch(h) -> None:
    _run(h, flags=0x0, slot_offset=0x74, expected_state=0x1D)


def test_HumanState_Update20_flag_branch(h) -> None:
    _run(h, flags=0x10004, slot_offset=0xB8, expected_state=0x2E)


def test_HumanState_Update20_second_branch(h) -> None:
    _run(h, flags=0x24, slot_offset=0x58, expected_state=0x16)


def test_HumanState_Update20_default_branch(h) -> None:
    _run(h, flags=0x4, slot_offset=0x4C, expected_state=0x13)
