"""Dedicated differential test for WeaponType_GetAmmoEnum (retail VA 0x00413DD0).

Exactly one src function under test: ``WeaponType_GetAmmoEnum``
(src/weapon/WeaponType_GetAmmoEnum.c). It takes no arguments and returns the
address of the ammo-type enum table at the fixed guest address 0x0056E218
(g_mem is 4 GiB aligned, so eax equals that address). This case seeds the slot
with boundary values and compares eax plus the untouched slot against US retail
through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

ENUM_ADDR = 0x0056E218
SEEDS = (0x00000000, 0x00000001, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0x00684100)


def test_WeaponType_GetAmmoEnum(h) -> None:
    for seed in SEEDS:
        res = h.check(
            "WeaponType_GetAmmoEnum",
            mem={ENUM_ADDR: struct.pack("<I", seed)},
            watch={ENUM_ADDR: 4},
        )
        assert (res.eax & 0xFFFFFFFF) == ENUM_ADDR, (
            f"seed={seed:#x}: eax={res.eax & 0xFFFFFFFF:#010x}, expected {ENUM_ADDR:#010x}"
        )
        stored = struct.unpack("<I", h.emu.read(ENUM_ADDR, 4))[0]
        assert stored == seed, f"enum slot clobbered: {stored:#x}, expected {seed:#x}"
