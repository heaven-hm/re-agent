"""Differential test for MagicObj_RunHandler (US retail VA 0x004D9970)."""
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

    h.check("MagicObj_RunHandler", setup=setup,
            mem={TABLE + EVENT_INDEX * 4: struct.pack("<I", handler_slot)},
            fakes={PARENT_TARGET: (1, 0, FAKE_RETURN)})
    return seen


def test_MagicObj_RunHandler_calls_the_list_handler(h) -> None:
    seen = _run(h, True, PARENT_TARGET)
    assert h.emu.calls(1) == [(PARENT_TARGET, [seen["node"]])]


def test_MagicObj_RunHandler_skips_when_handler_or_list_is_absent(h) -> None:
    _run(h, True, 0)
    assert h.emu.calls(1) == []
    _run(h, False, PARENT_TARGET)
    assert h.emu.calls(1) == []
