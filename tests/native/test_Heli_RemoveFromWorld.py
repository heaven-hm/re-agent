"""Differential test for Heli_RemoveFromWorld (US retail VA 0x00432F90).

Retail dispatches the World_GetEvent1 * 0x180 + Vehicle_GetType handler with the helicopter and the
caller data pointer, then releases the sound reference at +0x74c when one is set.
"""
from __future__ import annotations

import struct

WORLD_EVENT1 = 0x00548177
VEHICLE_TYPE = 0x0054E200
EVENT_TABLE = 0x00A96AE0
TARGET = 0x0048F140
EVENT_VALUE = 3
TYPE_VALUE = 5


def _run(h, event_value, type_value):
    seen = {}

    def setup(harness):
        heli = harness.alloc(0x800)
        data = harness.alloc(0x40)
        harness.write(heli + 0x74C, struct.pack("<I", 0))
        harness.write(WORLD_EVENT1, struct.pack("<B", event_value))
        harness.write(VEHICLE_TYPE, struct.pack("<H", type_value))
        slot = event_value * 0x180 + type_value
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen.update(heli=heli, data=data)
        return [heli, data]

    h.check("Heli_RemoveFromWorld", setup=setup, fakes={TARGET: (2, 0, 0)},
            watch={WORLD_EVENT1: 1, VEHICLE_TYPE: 2})
    return seen


def test_Heli_RemoveFromWorld_dispatches_the_world_handler(h) -> None:
    seen = _run(h, EVENT_VALUE, TYPE_VALUE)
    assert h.emu.calls(1) == [(TARGET, [seen["heli"], seen["data"]])]
    assert h.emu.read(seen["heli"] + 0x74C, 4) == struct.pack("<I", 0)


def test_Heli_RemoveFromWorld_uses_the_seeded_type_and_event(h) -> None:
    seen = _run(h, 2, 4)
    assert h.emu.calls(1) == [(TARGET, [seen["heli"], seen["data"]])]
