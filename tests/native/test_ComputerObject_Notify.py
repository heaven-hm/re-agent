"""Differential test for ComputerObject_Notify (US retail VA 0x00467900).

Retail scans the eight-byte entries of the list at [objList] while the index is below the count at
+4; an entry whose first byte is 4 dispatches the ComputerObject_GetEvent2 * 0x180 + node[0x1c]
handler with the node and a zero second argument.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x0053F584
EVENT_TABLE = 0x00A96AE0
TARGET = 0x0048F140
EVENT_VALUE = 5
NODE_EVENT = 3


def _run(h, count):
    seen = {}

    def setup(harness):
        obj_list = harness.alloc(0x40)
        entries = harness.alloc(0x40)
        node = harness.alloc(0x40)
        harness.write(obj_list, struct.pack("<II", entries, count))
        harness.write(entries, struct.pack("<B", 4) + b"\x00" * 3 + struct.pack("<I", node))
        harness.write(entries + 8, b"\x00" * 8)
        harness.write(node + 0x1C, struct.pack("<I", NODE_EVENT))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        slot = EVENT_VALUE * 0x180 + NODE_EVENT
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen.update(obj_list=obj_list, node=node)
        return [obj_list]

    h.check("ComputerObject_Notify", setup=setup, fakes={TARGET: (2, 0, 0)}, watch={EVENT_GLOBAL: 1})
    return seen


def test_ComputerObject_Notify_dispatches_the_matching_entry(h) -> None:
    seen = _run(h, 2)
    assert h.emu.calls(1) == [(TARGET, [seen["node"], 0])]


def test_ComputerObject_Notify_skips_an_empty_list(h) -> None:
    _run(h, 0)
    assert h.emu.calls(1) == []
