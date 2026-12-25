"""Differential test for Sector_WorldAdd (US retail VA 0x004DE770).

Retail loads the carrier object at sector+0xe8, takes the list head from carrier+8, pushes
node pointers on the 0x00AFA6E0 depth stack and calls the 0x00A96AE0 handler entry
(event*0x180 + node[0x1c]) with the node and the caller's data pointer.  A null carrier
stops the forwarder before the list is touched.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x00548176
EVENT_VALUE = 7
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list, with_carrier=True):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(bytes(0x140))
        carrier = harness.alloc(bytes(0x40))
        head = harness.alloc(bytes(0x40))
        node = harness.alloc(bytes(0x40))
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(carrier + 8, struct.pack("<I", head))
        if with_carrier:
            harness.write(obj + 0xE8, struct.pack("<I", carrier))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        return [obj, 0x00400000]

    h.check("Sector_WorldAdd", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_Sector_WorldAdd_forwards_to_the_event_handler(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], 0x00400000])]


def test_Sector_WorldAdd_skips_an_empty_list(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []


def test_Sector_WorldAdd_skips_without_a_carrier(h) -> None:
    _run(h, True, with_carrier=False)
    assert h.emu.calls(1) == []
