"""Dedicated differential test for Profile_SetKeyCount (retail VA 0x00406200).

Exactly one src function under test: ``Profile_SetKeyCount``
(src/core/Profile_SetKeyCount.c). Writes the argument into the active
profile's key-count uint32 (profile offset 0x534, profile[0] VA 0x00BC28BC;
index global 0x00BC2384 = 0). The default manifest batch only checks
eax/no-fault with no pointer args; this mem/watch case compares the global
write against US retail via igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

INDEX_ADDR = 0x00BC2384
KEYCOUNT_ADDR = 0x00BC28BC


def _u32(value: int) -> bytes:
    return struct.pack("<I", value & 0xFFFFFFFF)


def test_Profile_SetKeyCount(h) -> None:
    h.check(
        "Profile_SetKeyCount",
        [7],
        mem={INDEX_ADDR: _u32(0), KEYCOUNT_ADDR: _u32(0)},
        watch={INDEX_ADDR: 4, KEYCOUNT_ADDR: 4},
    )
