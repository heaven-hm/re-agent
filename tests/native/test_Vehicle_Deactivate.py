"""Differential test for Vehicle_Deactivate (US retail VA 0x004F44A0).

Retail stores the 0 activation byte at vehicle+0x745, dispatches the vehicle
itself through the 0x00A96AE0 table at (World event * 0x180 + RigidDynCubeObj type) with
the message pointer, and walks the carrier list at [vehicle+0xe8]+8 through the same
table with the message pointer as the handler's second argument.
"""
from __future__ import annotations

import struct

EVENT_GLOBAL = 0x00548177
EVENT_VALUE = 9
TYPE_GLOBAL = 0x00547F42
EVENT_TABLE = 0x00A96AE0
DEPTH = 0x00AFA7E0
TARGET = 0x0048F140
HEAD_EVENT = 3


def _run(h, with_list, with_carrier=True):
    seen = {}
    walk_slot = EVENT_VALUE * 0x180 + HEAD_EVENT
    direct_slot = EVENT_VALUE * 0x180 + 5

    def setup(harness):
        obj = harness.alloc(bytes(0x800))
        message = harness.alloc(bytes(0x40))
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
        harness.write(TYPE_GLOBAL, struct.pack("<H", 5))
        harness.write(EVENT_TABLE + walk_slot * 4, struct.pack("<I", TARGET))
        harness.write(EVENT_TABLE + direct_slot * 4, struct.pack("<I", TARGET))
        seen["head"] = head
        seen["obj"] = obj
        seen["message"] = message
        return [obj, message]

    h.check("Vehicle_Deactivate", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={DEPTH: 4})
    return seen


def test_Vehicle_Deactivate_dispatches_the_object_and_the_carrier_list(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [(TARGET, [seen["head"], seen["message"]]),
                              (TARGET, [seen["obj"], seen["message"]])]
    assert h.emu.read(seen["obj"] + 0x745, 1) == b"\x00"


def test_Vehicle_Deactivate_dispatches_without_a_carrier(h) -> None:
    seen = _run(h, True, with_carrier=False)
    assert h.emu.calls(1) == [(TARGET, [seen["obj"], seen["message"]])]
    assert h.emu.read(seen["obj"] + 0x745, 1) == b"\x00"
