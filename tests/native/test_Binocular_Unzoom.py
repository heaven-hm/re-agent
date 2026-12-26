"""Differential test for Binocular_Unzoom (US retail VA 0x00470840).

Retail stops the binocular sound, clears +0x1b0, sets +0x1b8, then dispatches the
Weapon_GetDeselectEvent * 0x180 + Gun_GetType handler with the binocular as its only argument.
"""
from __future__ import annotations

import struct

GUN_TYPE = 0x005BE3C6
DESELECT_EVENT = 0x00A76C04
EVENT_TABLE = 0x00A96AE0
TARGET = 0x0048F140
TYPE_VALUE = 9
DESELECT_VALUE = 4


def _run(h, type_value, deselect_value):
    seen = {}

    def setup(harness):
        obj = harness.alloc(0x300)
        harness.write(obj + 0x1B0, struct.pack("<I", 7))
        harness.write(obj + 0x1B8, struct.pack("<I", 0))
        harness.write(obj + 0x1C4, struct.pack("<I", 0))
        harness.write(GUN_TYPE, struct.pack("<H", type_value))
        harness.write(DESELECT_EVENT, struct.pack("<I", deselect_value))
        slot = deselect_value * 0x180 + type_value
        harness.write(EVENT_TABLE + slot * 4, struct.pack("<I", TARGET))
        seen["obj"] = obj
        return [obj]

    h.check("Binocular_Unzoom", setup=setup, fakes={TARGET: (1, 0, 0)}, watch={DESELECT_EVENT: 4})
    return seen


def test_Binocular_Unzoom_dispatches_the_deselect_handler(h) -> None:
    seen = _run(h, TYPE_VALUE, DESELECT_VALUE)
    assert h.emu.calls(1) == [(TARGET, [seen["obj"]])]
    assert h.emu.read(seen["obj"] + 0x1B0, 4) == struct.pack("<I", 0)
    assert h.emu.read(seen["obj"] + 0x1B8, 4) == struct.pack("<I", 1)


def test_Binocular_Unzoom_uses_the_seeded_type_and_event(h) -> None:
    seen = _run(h, 3, 6)
    assert h.emu.calls(1) == [(TARGET, [seen["obj"]])]
