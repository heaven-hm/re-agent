"""Dedicated differential test for Train_GetParams (retail VA 0x0042B030).

Exactly one src function under test: ``Train_GetParams``
(src/vehicle/Train_GetParams.c). It copies the US global at 0x0057BCBC into the
``void **dataPtr`` slot; ``task2`` is only round-tripped, never read. This case
seeds the global with boundary values, passes a real allocated task pointer and
a sentinel-filled out slot, and compares both against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0057BCBC
GLOBAL_VALUES = (0x00000000, 0x00000001, 0x0057BD64, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF)
OUT_SENTINEL = 0xDEADBEEF


def test_Train_GetParams(h) -> None:
    for value in GLOBAL_VALUES:
        made: list[int] = []

        def setup(harness, made=made):
            task = harness.alloc(bytes(16))
            out = harness.alloc(struct.pack("<I", OUT_SENTINEL))
            made.append(out)
            return [task, out]

        h.check(
            "Train_GetParams",
            setup=setup,
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
        )
        written = struct.unpack("<I", h.emu.read(made[0], 4))[0]
        assert written == value, f"global={value:#x}: out={written:#x}"
