"""Dedicated differential test for HumanPlayer_State41Update (US retail VA 0x0040DD00).

Retail increments the counter at human+0xD64 while it is below human+0xD60, then tests
the state-machine flags at +8 in order: bit 0 rotates the state to 0x1D, calls the table
handler at +0x74 with (stateMachine, human) and sets human+0xD92 = 1; bit 0x20000 only
sets human+0xD92 = 1 without calling out.
"""
from __future__ import annotations

import struct

RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
HANDLER_SLOT = 0x74


def _setup_machine(harness, flags, counter, limit):
    table = harness.alloc(bytes(0x100))
    harness.write(table + HANDLER_SLOT, struct.pack("<I", SET_ACTIVE_CALLBACK))
    machine_buffer = bytearray(0x20)
    struct.pack_into("<I", machine_buffer, 4, table)
    struct.pack_into("<I", machine_buffer, 8, flags)
    struct.pack_into("<I", machine_buffer, 0x10, 0x55)
    struct.pack_into("<I", machine_buffer, 0x14, SENTINEL)
    human_buffer = bytearray(0x1000)
    struct.pack_into("<i", human_buffer, 0xD64, counter)
    struct.pack_into("<i", human_buffer, 0xD60, limit)
    return harness.alloc(bytes(machine_buffer)), harness.alloc(bytes(human_buffer))


def _run_case(h, flags, counter, limit):
    seen = {}

    def setup(harness):
        machine, human = _setup_machine(harness, flags, counter, limit)
        seen["machine"] = machine
        seen["human"] = human
        return [machine, human]

    h.check(
        "HumanPlayer_State41Update",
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
    human = seen["human"]
    if flags & 1:
        assert first == machine and second == human
        assert struct.unpack("<I", h.emu.read(machine + 0x10, 4))[0] == 0x1D
        assert struct.unpack("<I", h.emu.read(machine + 0x14, 4))[0] == SET_ACTIVE_CALLBACK
    else:
        assert first == SENTINEL and second == SENTINEL
    if flags & (1 | 0x20000):
        assert h.emu.read(human + 0xD92, 1) == b"\x01"
    else:
        assert h.emu.read(human + 0xD92, 1) == b"\x00"
    expected_counter = counter + 1 if counter < limit else counter
    assert struct.unpack("<i", h.emu.read(human + 0xD64, 4))[0] == expected_counter


def test_HumanPlayer_State41Update_increments_counter_without_flags(h) -> None:
    _run_case(h, flags=0, counter=2, limit=5)


def test_HumanPlayer_State41Update_state_bit_calls_handler(h) -> None:
    _run_case(h, flags=1, counter=7, limit=5)


def test_HumanPlayer_State41Update_event_bit_sets_flag_only(h) -> None:
    _run_case(h, flags=0x20000, counter=7, limit=5)
