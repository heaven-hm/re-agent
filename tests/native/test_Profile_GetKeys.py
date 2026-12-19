"""Dedicated differential test for Profile_GetKeys (retail VA 0x004061C0).

Exactly one src function under test: ``Profile_GetKeys``
(src/core/Profile_GetKeys.c). It returns the key array of the active player
profile: 0x00BC25BC + index*0x564, where index is read from 0x00BC2384.

The index is seeded with several values because index 0 hides a wrong stride:
retail scales by 0x564 bytes (ecx*0x159 dwords), and only a nonzero index
distinguishes that from byte-scaled index*0x159 arithmetic.
"""
from __future__ import annotations

from tests.harness import u32

INDEX_ADDR = 0x00BC2384
KEYS_BASE = 0x00BC25BC
STRIDE = 0x564
INDICES = (0, 1, 2, 7, 0x10)


def test_Profile_GetKeys(h) -> None:
    for index in INDICES:
        res = h.check(
            "Profile_GetKeys",
            [],
            mem={INDEX_ADDR: u32(index)},
            watch={INDEX_ADDR: 4},
        )
        expected = KEYS_BASE + index * STRIDE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"index={index}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
