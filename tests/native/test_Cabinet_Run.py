"""Differential test for Cabinet_Run (US retail VA 0x00444590).

Retail walks the list head at +8 calling the 0x00A970E0 handler for each node's uint16
event index, calls the same table for the +0xe8 object when the +0x130 flag is set, and
then copies the +0x11f byte into +0x120 (clearing +0x11f first when the timer at +0x124
has not outrun the world's +0x68).
"""
from __future__ import annotations

import struct

EVENT_TABLE = 0x00A970E0
WORLD_GLOBAL = 0x00BC2360
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140


def test_Cabinet_Run_calls_list_and_event_handlers(h) -> None:
    seen = {}

    def setup(harness):
        count = harness.alloc(bytes(0x160))
        head = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        secondary = harness.alloc(bytes(0x40))
        world = harness.alloc(bytes(0x80))
        harness.write(head, struct.pack("<I", node))
        harness.write(head + 0x1C, struct.pack("<I", 3))
        harness.write(node + 0x1C, struct.pack("<I", 4))
        harness.write(count + 8, struct.pack("<I", head))
        harness.write(count + 0xE8, struct.pack("<I", secondary))
        harness.write(count + 0x130, b"\x01")
        harness.write(secondary + 0x1C, struct.pack("<I", 5))
        harness.write(count + 0x124, struct.pack("<i", 4))
        harness.write(world + 0x68, struct.pack("<i", 6))
        harness.write(count + 0x11F, b"\x07")
        harness.write(count + 0x120, b"\xAA")
        harness.write(WORLD_GLOBAL, struct.pack("<I", world))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_TABLE + 3 * 4, struct.pack("<I", TARGET))
        harness.write(EVENT_TABLE + 5 * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["secondary"] = secondary
        seen["count"] = count
        return [count]

    h.check("Cabinet_Run", setup=setup, fakes={TARGET: (1, 0, 0)},
            watch={DEPTH: 4})
    assert h.emu.calls(1) == [(TARGET, [seen["head"]]), (TARGET, [seen["secondary"]])]
    assert h.emu.read(seen["count"] + 0x120, 1) == b"\x07"


def test_Cabinet_Run_clears_while_the_timer_is_short(h) -> None:
    seen = {}

    def setup(harness):
        count = harness.alloc(bytes(0x160))
        world = harness.alloc(bytes(0x80))
        head = harness.alloc(bytes(0x40))
        harness.write(count + 8, struct.pack("<I", head))
        harness.write(count + 0x130, b"\x00")
        harness.write(count + 0x124, struct.pack("<i", 1))
        harness.write(world + 0x68, struct.pack("<i", 10))
        harness.write(count + 0x11F, b"\x07")
        harness.write(count + 0x120, b"\xAA")
        harness.write(WORLD_GLOBAL, struct.pack("<I", world))
        seen["count"] = count
        return [count]

    h.check("Cabinet_Run", setup=setup)
    assert h.emu.calls(1) == []
    assert h.emu.read(seen["count"] + 0x11F, 1) == b"\x00"
    assert h.emu.read(seen["count"] + 0x120, 1) == b"\x00"
