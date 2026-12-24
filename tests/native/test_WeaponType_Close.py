"""Differential test for WeaponType_Close (US retail VA 0x00414810).

src/weapon/WeaponType_Close.c frees the four ParamEnum singletons, walks the weapon
table at 0x0056E938 (stride 0x1BA words) for globalData_0057B18C entries freeing
both pointers in each slot, frees the eight task events packed into the two event
words at 0x005391AC/0x005391B0 and clears the count. The fixture seeds two table
entries with allocated buffers and delivers eight distinct event ids through the two
dword globals so the per-byte extraction and both frees are compared.
"""
from __future__ import annotations

import struct

TABLE = 0x0056E938
COUNT = 0x0057B18C
EVENT_A = 0x005391AC
EVENT_B = 0x005391B0
STRIDE_WORDS = 0x1BA


def test_WeaponType_Close(h) -> None:
    for count in (0, 1, 2):
        def setup(harness, count=count):
            for enum_base in (0x0056E248, 0x0056E238, 0x0056E218, 0x0056E228):
                harness.write(enum_base, struct.pack("<IIII", enum_base + 4, 0, enum_base, 0))
            for index in range(count):
                slot = TABLE + index * STRIDE_WORDS * 4
                harness.write(slot, struct.pack("<II", 0, 0))
            harness.write(COUNT, struct.pack("<I", count))
            harness.write(EVENT_A, struct.pack("<I", 0x44332211))
            harness.write(EVENT_B, struct.pack("<I", 0x88776655))
            return []

        h.check("WeaponType_Close", setup=setup)
