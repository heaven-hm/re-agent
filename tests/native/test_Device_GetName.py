"""Dedicated differential test for Device_GetName (retail VA 0x004B1DE0).

Exactly one src function under test: ``Device_GetName``
(src/device/Device_GetName.c). It returns 0x0094372C + dev*0x8C. Nonzero
indices prove the 0x8C-byte device-entry stride against US retail through
igi1 DIFF + Unicorn.
"""
from __future__ import annotations

BASE = 0x0094372C
SIZE = 0x8C
INDICES = (0, 1, 2, 4, 7)


def test_Device_GetName(h) -> None:
    for index in INDICES:
        res = h.check("Device_GetName", [index])
        expected = BASE + index * SIZE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"index={index}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
