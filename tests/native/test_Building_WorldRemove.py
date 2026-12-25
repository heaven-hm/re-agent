"""Differential test for Building_WorldRemove (US retail VA 0x00448A90).

Retail walks the +8 list with event 1, then dispatches the building itself at event1*0x180 +
SectorObject_GetType and removes it from the world with DynCube_Remove(*dataPtr, building).
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x00548177
EVENT_VALUE = 9
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


TYPE_GLOBAL = 0x00548696
TYPE_VALUE = 5


def _run(h, with_list):
    seen = {}
    walk_slot = EVENT_VALUE * 0x180 + HEAD_EVENT
    direct_slot = EVENT_VALUE * 0x180 + TYPE_VALUE

    def setup(harness):
        obj = harness.alloc(0x300)
        world = harness.alloc(0x4000)
        dnode = harness.alloc(0x60)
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
        harness.write(obj + 0x50, struct.pack("<I", dnode))
        harness.write(argbuf, struct.pack("<I", world))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(TYPE_GLOBAL, struct.pack("<H", TYPE_VALUE))
        harness.write(EVENT_TABLE + walk_slot * 4, struct.pack("<I", TARGET))
        harness.write(EVENT_TABLE + direct_slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        seen["arg"] = argbuf
        return [obj, argbuf]

    h.check("Building_WorldRemove", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_Building_WorldRemove_forwards_then_dispatches_the_building(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], seen["arg"]]),
                              (TARGET, [seen["obj"], seen["arg"]])]


def test_Building_WorldRemove_dispatches_the_building_on_an_empty_list(h) -> None:
    seen = _run(h, False)
    assert h.emu.calls(1) == [(TARGET, [seen["obj"], seen["arg"]])]
