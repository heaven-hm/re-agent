"""Differential test for EditRigidObj_Deactivate (US retail VA 0x004F3240).

Retail walks the +8 list and the +0xe8 carrier list through the 0x00AFA6E0 depth stack and the
0x00A96AE0 handler entry (World event 1 * 0x180 + node[0x1c]) with the node and the message
pointer, then removes the object and clears +0x198.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x00548177
EVENT_VALUE = 9
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, mode):
    seen = {}
    slot = EVENT_VALUE * 0x180 + HEAD_EVENT

    def setup(harness):
        obj = harness.alloc(0x300)
        world = harness.alloc(0x4000)
        dnode = harness.alloc(0x60)
        argbuf = harness.alloc(0x40)
        carrier_e8 = harness.alloc(0x40)
        carrier_148 = harness.alloc(0x40)
        head_a = harness.alloc(0x40)
        node_a = harness.alloc(0x40)
        head_b = harness.alloc(0x40)
        node_b = harness.alloc(0x40)
        if mode == "full":
            for head, node, parent in ((head_a, node_a, 0), (head_b, node_b, 1)):
                harness.write(head, struct.pack("<I", node))
                harness.write(node + 0x1C, struct.pack("<I", 7))
                harness.write(head + 0x1C, struct.pack("<I", HEAD_EVENT))
        else:
            harness.write(head_a + 0x1C, struct.pack("<I", HEAD_EVENT))
            harness.write(head_b + 0x1C, struct.pack("<I", HEAD_EVENT))
        harness.write(obj + 8, struct.pack("<I", head_a))
        harness.write(obj + 0x50, struct.pack("<I", dnode))
        harness.write(carrier_e8 + 8, struct.pack("<I", head_b))
        harness.write(carrier_148 + 8, struct.pack("<I", head_a))
        harness.write(obj + 0xE8, struct.pack("<I", carrier_e8))
        harness.write(obj + 0x148, struct.pack("<I", carrier_148))
        harness.write(argbuf, struct.pack("<I", world))
        harness.write(obj + 0x198, struct.pack("<I", 0x55))
        harness.write(DEPTH, struct.pack("<i", 0))
        harness.write(EVENT_GLOBAL, struct.pack("<B", EVENT_VALUE))
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen.update(head_a=head_a, head_b=head_b, obj=obj, arg=argbuf)
        return [obj, argbuf]

    h.check("EditRigidObj_Deactivate", setup=setup, fakes={TARGET: (2, 0, 0)}, watch={DEPTH: 4})
    return seen


def test_EditRigidObj_Deactivate_walks_the_seeded_lists(h) -> None:
    seen = _run(h, "full")
    expected = []
    expected.append((TARGET, [seen["head_a"], seen["arg"]]))
    expected.append((TARGET, [seen["head_b"], seen["arg"]]))
    assert h.emu.calls(1) == expected
    assert h.emu.read(seen["obj"] + 0x198, 4) == struct.pack("<I", 0)


def test_EditRigidObj_Deactivate_walks_nothing_on_empty_lists(h) -> None:
    _run(h, "empty")
    assert h.emu.calls(1) == []
