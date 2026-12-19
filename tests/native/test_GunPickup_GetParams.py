"""Dedicated differential test for GunPickup_GetParams (retail VA 0x0046D040).

Exactly one src function under test: ``GunPickup_GetParams``
(src/weapon/GunPickup_GetParams.c). It copies the US global at 0x005BE2F8 into
the ``void **dataPtr2`` slot; ``dataPtr`` is only round-tripped, never read.
This case seeds the global with boundary values, passes a real allocated
dataPtr and a sentinel-filled out slot, and compares both against US retail
through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005BE2F8
GLOBAL_VALUES = (0x00000000, 0x00000001, 0x005BE334, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF)
OUT_SENTINEL = 0xDEADBEEF


def test_GunPickup_GetParams(h) -> None:
    for value in GLOBAL_VALUES:
        made: list[int] = []

        def setup(harness, made=made):
            data = harness.alloc(bytes(16))
            out = harness.alloc(struct.pack("<I", OUT_SENTINEL))
            made.append(out)
            return [data, out]

        h.check(
            "GunPickup_GetParams",
            setup=setup,
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
        )
        written = struct.unpack("<I", h.emu.read(made[0], 4))[0]
        assert written == value, f"global={value:#x}: out={written:#x}"
