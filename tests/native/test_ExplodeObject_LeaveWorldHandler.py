"""Differential test for ExplodeObject_LeaveWorldHandler (US retail VA 0x004824C0).

Retail walks the list head at the object's +8 slot through the 0x00AFA6E0 depth stack,
calling the 0x00A96AE0 handler entry (World event 1 * 0x180 + node[0x1c]) with the node
and the caller data pointer, then removes the object from the world (Sector_RemoveObject
/ DynCube_Remove) with the state the fixture seeds.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x00548177
EVENT_VALUE = 9
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(0x2400)
        world = harness.alloc(0x4000)
        dnode = harness.alloc(0x60)
        argbuf = harness.alloc(0x40)
        carrier = harness.alloc(0x40)
        head = harness.alloc(0x40)
        node = harness.alloc(0x40)
        if with_list:
            harness.write(head, struct.pack("<I", node))
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(node + 0x1C, struct.pack("<I", 7))
        else:
            harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(carrier + 8, struct.pack("<I", head))
        harness.write(obj + 8, struct.pack("<I", head))
        harness.write(obj + 0x50, struct.pack("<I", dnode))
        harness.write(obj + 0xE8, struct.pack("<I", carrier))
        harness.write(argbuf, struct.pack("<I", world))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        seen["arg"] = argbuf
        return [obj, argbuf]

    h.check("ExplodeObject_LeaveWorldHandler", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_ExplodeObject_LeaveWorldHandler_forwards_then_removes_the_object(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], seen["arg"]])]


def test_ExplodeObject_LeaveWorldHandler_skips_an_empty_list(h) -> None:
    _run(h, False)
    assert h.emu.calls(1) == []
