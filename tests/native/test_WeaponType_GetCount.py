"""Dedicated differential test for WeaponType_GetCount (retail VA 0x00413BB0).

Exactly one function per test file: this file tests only
``WeaponType_GetCount`` (src/weapon/WeaponType_GetCount.c). The active C11 hook
returns the raw int32 weapon-type count global at 0x0057B18C. The default
batch only exercises zeroed state, so this plants a valid nonzero count and
compares eax plus the watched global against US retail through igi1 DIFF and
the external Unicorn oracle.
"""
from __future__ import annotations

import struct

COUNT_ADDR = 0x0057B18C
COUNT_VALUE = 0x00000007


def test_WeaponType_GetCount(h) -> None:
    res = h.check(
        "WeaponType_GetCount",
        [],
        mem={COUNT_ADDR: struct.pack("<I", COUNT_VALUE)},
        watch={COUNT_ADDR: 4},
    )

    assert (res.eax & 0xFFFFFFFF) == COUNT_VALUE, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected count {COUNT_VALUE:#x}"
    )
