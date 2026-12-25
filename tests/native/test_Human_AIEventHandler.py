"""Differential test for Human_AIEventHandler (US retail VA 0x0045FDA0).

Retail skips the forward unless the human differs from either the message's +0x14 or
+0x18 slot.  When it walks, it pushes node pointers on the 0x00AFA6E0 depth stack and
calls the 0x00A96AE0 handler entry (event*0x180 + node[0x1c]) with the node and the
message pointer, using the HumanAI_GetEventSlot event byte.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x0053C922
EVENT_VALUE = 5
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list, message_matches):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(bytes(0x140))
        message = harness.alloc(bytes(0x40))
        head = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head))
        if message_matches:
            harness.write(message + 0x14, struct.pack("<I", obj))
            harness.write(message + 0x18, struct.pack("<I", obj))
        else:
            harness.write(message + 0x14, struct.pack("<I", 0x11111111))
            harness.write(message + 0x18, struct.pack("<I", 0x11111111))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        seen["message"] = message
        return [obj, message]

    h.check("Human_AIEventHandler", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_Human_AIEventHandler_forwards_when_the_human_differs(h) -> None:
    seen = _run(h, True, message_matches=False)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], seen["message"]])]


def test_Human_AIEventHandler_skips_when_both_message_slots_match(h) -> None:
    _run(h, True, message_matches=True)
    assert h.emu.calls(1) == []


def test_Human_AIEventHandler_skips_an_empty_list(h) -> None:
    _run(h, False, message_matches=False)
    assert h.emu.calls(1) == []
