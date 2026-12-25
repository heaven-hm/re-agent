"""Differential test for Task_Broadcast (US retail VA 0x00401D80)."""
from __future__ import annotations

import struct

TABLE = 0x00A96AE0
SLOT = 2
EVENT_INDEX = 7
TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE
ARGUMENT = 0x00C0FFEE


def _run(h, handler_present):
    seen = {}

    def setup(harness):
        task = harness.alloc(bytes(0x40))
        sentinel = harness.alloc(bytes(4))
        harness.write(task + 0x08, struct.pack("<I", sentinel))
        harness.write(task + 0x1C, struct.pack("<I", EVENT_INDEX))
        seen["task"] = task
        return [task, SLOT, ARGUMENT]

    h.check("Task_Broadcast", setup=setup,
            mem={0x00AFA7E0: struct.pack("<I", 0), TABLE + (SLOT * 0x180 + EVENT_INDEX) * 4: struct.pack("<I", TARGET if handler_present else 0)},
            fakes={TARGET: (2, 0, FAKE_RETURN)})
    return seen


def test_Task_Broadcast_calls_slot_handler(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["task"], ARGUMENT])]


def test_Task_Broadcast_skips_zero_handler(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
