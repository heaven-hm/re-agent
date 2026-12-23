"""Dedicated differential test for WeaponType_GetCategoryEnum (retail VA 0x00413DB0).

Exactly one src function under test: ``WeaponType_GetCategoryEnum``
(src/weapon/WeaponType_GetCategoryEnum.c). It returns the address of the weapon
category table at 0x0056E248. This case seeds that global with boundary values
and checks the returned eax (the guest address) plus that the seeded table is
left untouched, against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0056E248
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0xA5A5A5A5)


def test_WeaponType_GetCategoryEnum(h) -> None:
    for value in VALUES:
        res = h.check(
            "WeaponType_GetCategoryEnum",
            [],
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
            watch={GLOBAL_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == GLOBAL_ADDR, (
            f"seed={value:#x}: returned {res.eax & 0xFFFFFFFF:#x}, "
            f"expected {GLOBAL_ADDR:#x}"
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"global clobbered: {stored:#x}, expected {value:#x}"
