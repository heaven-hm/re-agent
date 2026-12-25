"""Differential test for MenuItemTask_ForwardSyncEvent1 (US retail VA 0x005053F0).

Retail walks the list head at object+8, pushing each node pointer on the 0x00AFA6E0
depth stack, queries the event index and calls the 0x00A96AE0 handler table entry
(event*0x180 + node[0x1c]).
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x0054E831
EVENT_VALUE = 23
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3
NODE_EVENT = 7


def _run(h, with_list):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(bytes(0x40))
        head = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", NODE_EVENT))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        return [obj, 0x00400000]

    h.check("MenuItemTask_ForwardSyncEvent1", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_MenuItemTask_ForwardSyncEvent1_forwards_to_the_event_handler(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], 0x00400000])]


def test_MenuItemTask_ForwardSyncEvent1_skips_an_empty_list(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
