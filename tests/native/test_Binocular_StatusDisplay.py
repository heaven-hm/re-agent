"""Differential test for Binocular_StatusDisplay (US retail VA 0x00470BC0).

Retail updates the overlay position and direction only when the +0x1b0 word is set; the list walk at
+8 runs inside that guard, calling the 0x00A96AE0 handler entry (event*0x180 + node[0x1c]) with the node
and the caller data pointer.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x00540B5C
EVENT_VALUE = 5
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list, armed=False):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(0x300)
        argbuf = harness.alloc(0x40)
        head = harness.alloc(0x40)
        node = harness.alloc(0x40)
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head))
        harness.write(obj + 0x1B0, struct.pack("<I", 1 if armed else 0))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        seen["arg"] = argbuf
        return [obj, argbuf]

    h.check("Binocular_StatusDisplay", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_Binocular_StatusDisplay_skips_the_walk_while_disarmed(h) -> None:
    _run(h, True)
    assert h.emu.calls(1) == []
