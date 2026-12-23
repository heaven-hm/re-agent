"""Dedicated differential test for HumanDamage_GetZone (retail VA 0x00489E10).

Exactly one src function under test: ``HumanDamage_GetZone``
(src/human/HumanDamage_GetZone.c). Returns ``zone * 0x10`` plus the int32 at
data + 8. This case seeds a 0x20-byte object with distinct words and sweeps
zone values that exercise zero, positive, negative, and signed-overflow
multiplication against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

OBJECT_SIZE = 0x20
BASE_VALUE_OFFSET = 8
BASE_VALUE = 0x12345678
WORDS = (0xAAAAAAAA, 0xBBBBBBBB, BASE_VALUE, 0xDDDDDDDD,
         0xEEEEEEEE, 0xFFFFFFFF, 0x11111111, 0x22222222)
ZONES = (0, 1, 2, -1, -2, 0x7FFFFFFF, -0x80000000, 0x10000000)


def test_HumanDamage_GetZone(h) -> None:
    data = struct.pack("<8I", *WORDS)
    for zone in ZONES:
        def _setup(h, zone=zone):
            return [h.alloc(data), zone]

        res = h.check("HumanDamage_GetZone", setup=_setup)
        expected = (zone * 0x10 + BASE_VALUE) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"zone={zone:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
