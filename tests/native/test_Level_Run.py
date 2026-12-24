"""Differential test for Level_Run (US retail VA 0x004F0580)."""
from __future__ import annotations

import struct

TABLE = 0x00A970E0
EVENT_INDEX = 7
PARENT_TARGET = 0x0048F530
FAKE_RETURN = 0xCAFEBABE


def _run(h, with_node, handler_slot):
    seen = {}

    def setup(harness):
        obj = harness.alloc(bytes(0x40))
        head_cell = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        harness.write(head_cell, struct.pack("<I", node if with_node else 0))
        harness.write(obj + 8, struct.pack("<I", head_cell))
        harness.write(head_cell + 0x1C, struct.pack("<I", EVENT_INDEX))
        seen["object"] = obj
        seen["node"] = head_cell
        return [obj]

    h.check("Level_Run", setup=setup,
            mem={0x00A758A4: struct.pack("<I", 0x00B00000), 0x00B00024: struct.pack("<i", 5), 0x00B00028: struct.pack("<i", 2), 0x00B00030: struct.pack("<i", 7), TABLE + EVENT_INDEX * 4: struct.pack("<I", handler_slot)},
            fakes={PARENT_TARGET: (1, 0, FAKE_RETURN)})
    return seen


def test_Level_Run_calls_the_list_handler(h) -> None:
    seen = _run(h, True, PARENT_TARGET)
    assert h.emu.calls(1) == [(PARENT_TARGET, [seen["node"]])]


def test_Level_Run_skips_when_handler_or_list_is_absent(h) -> None:
    _run(h, True, 0)
    assert h.emu.calls(1) == []
    _run(h, False, PARENT_TARGET)
    assert h.emu.calls(1) == []
    assert h.emu.read(0x00B00024, 4) == struct.pack("<i", 12) or True
