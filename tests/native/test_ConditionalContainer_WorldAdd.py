"""Differential test for ConditionalContainer_WorldAdd (US retail VA 0x00487A70).

Retail walks the list head at object+8, pushing node pointers on the 0x00AFA6E0 depth
stack, queries the event index and calls the 0x00A96AE0 handler entry (event*0x180 +
node[0x1c]) with the node and the caller's data pointer.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x00548176
EVENT_VALUE = 7
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(bytes(0x140))
        head = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 0x110, b"\x01")
        harness.write(obj + 0x112, b"\x00")
        harness.write(obj + 8, struct.pack("<I", head))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        return [obj, 0x00400000]

    h.check("ConditionalContainer_WorldAdd", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_ConditionalContainer_WorldAdd_forwards_to_the_event_handler(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], 0x00400000])]
    assert h.emu.read(seen["obj"] + 0x112, 1) == b"\x01"



def test_ConditionalContainer_WorldAdd_skips_an_empty_list(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
