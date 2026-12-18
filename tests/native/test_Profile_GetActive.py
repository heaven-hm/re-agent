"""Dedicated differential test for Profile_GetActive (retail VA 0x00406220).

Exactly one src function under test: ``Profile_GetActive``
(src/core/Profile_GetActive.c). Returns the guest pointer of the active
player profile table record (table base 0x00BC2388 + index*0x564; index
global 0x00BC2384 = 0 in the deterministic fixture), i.e. 0x00BC2388.
Compared against US retail via igi1 DIFF + Unicorn eax.
"""
from __future__ import annotations

import struct

INDEX_ADDR = 0x00BC2384
TABLE_BASE = 0x00BC2388


def _u32(value: int) -> bytes:
    return struct.pack("<I", value & 0xFFFFFFFF)


def test_Profile_GetActive(h) -> None:
    res = h.check(
        "Profile_GetActive",
        [],
        mem={INDEX_ADDR: _u32(0)},
        watch={INDEX_ADDR: 4},
    )
    assert (res.eax & 0xFFFFFFFF) == TABLE_BASE, (
        f"active profile pointer {res.eax & 0xFFFFFFFF:#x}, expected {TABLE_BASE:#x}"
    )
