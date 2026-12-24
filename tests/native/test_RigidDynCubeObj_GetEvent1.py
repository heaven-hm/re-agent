"""Dedicated differential test for RigidDynCubeObj_GetEvent1 (US retail VA 0x004C56E0).

Exactly one src function under test: ``RigidDynCubeObj_GetEvent1`` (src/<module>/RigidDynCubeObj_GetEvent1.c).
Retail reads the byte at 0x00547F3C+1 from guest memory and returns it zero-extended in EAX.
The fixture writes distinct neighbour bytes so a body that reads the wrong byte (or the whole
dword) cannot produce the expected value, and sweeps zero, 1, 0x7F, 0x80 and 0xFF for the
boundary values of an unsigned byte.
"""
from __future__ import annotations

BASE = 0x00547F3C
OFFSET = 1


def test_RigidDynCubeObj_GetEvent1(h) -> None:
    for value in (0x00, 0x01, 0x7F, 0x80, 0xFF):
        data = bytearray([0xAA, 0x55, 0x33, 0xCC])
        data[OFFSET] = value
        res = h.check(
            "RigidDynCubeObj_GetEvent1",
            mem={BASE: bytes(data)},
            watch={BASE: 4},
        )
        assert (res.eax & 0xFF) == value, f"byte at +{OFFSET}={value:#04x} but eax={res.eax:#x}"
