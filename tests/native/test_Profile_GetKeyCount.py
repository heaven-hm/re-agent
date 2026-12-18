"""Dedicated differential test for Profile_GetKeyCount (retail VA 0x004061E0).

Exactly one src function under test: ``Profile_GetKeyCount``
(src/core/Profile_GetKeyCount.c). Returns the uint32 key-count field
(profile offset 0x534, profile[0] VA 0x00BC28BC) of the active profile
(index global 0x00BC2384, zero in the deterministic fixture). Compared
against US retail via igi1 DIFF full-snapshot + Unicorn eax/memory.
"""
from __future__ import annotations

import struct

INDEX_ADDR = 0x00BC2384
KEYCOUNT_ADDR = 0x00BC28BC


def _u32(value: int) -> bytes:
    return struct.pack("<I", value & 0xFFFFFFFF)


def test_Profile_GetKeyCount(h) -> None:
    # Active profile index = 0; profile[0].key_count = 7.
    res = h.check(
        "Profile_GetKeyCount",
        [],
        mem={INDEX_ADDR: _u32(0), KEYCOUNT_ADDR: _u32(7)},
        watch={INDEX_ADDR: 4, KEYCOUNT_ADDR: 4},
    )
    assert (res.eax & 0xFFFFFFFF) == 7, f"key count returned {res.eax:#x}, expected 7"
