"""Dedicated differential test for Weapon_GetUnusedPointsEvent (US retail VA 0x00413B60).

Exactly one src function under test: ``Weapon_GetUnusedPointsEvent`` (src/<module>/Weapon_GetUnusedPointsEvent.c).
Retail reads the byte at 0x005391B0+2 from guest memory and returns it zero-extended in EAX.
The fixture writes distinct neighbour bytes so a body that reads the wrong byte (or the whole
dword) cannot produce the expected value, and sweeps zero, 1, 0x7F, 0x80 and 0xFF for the
boundary values of an unsigned byte.
"""
from __future__ import annotations

BASE = 0x005391B0
OFFSET = 2


def test_Weapon_GetUnusedPointsEvent(h) -> None:
    for value in (0x00, 0x01, 0x7F, 0x80, 0xFF):
        data = bytearray([0xAA, 0x55, 0x33, 0xCC])
        data[OFFSET] = value
        res = h.check(
            "Weapon_GetUnusedPointsEvent",
            mem={BASE: bytes(data)},
            watch={BASE: 4},
        )
        assert (res.eax & 0xFF) == value, f"byte at +{OFFSET}={value:#04x} but eax={res.eax:#x}"
