"""Dedicated differential test for AIGraph_GetParamTable (retail VA 0x00509440).

Exactly one src function under test: ``AIGraph_GetParamTable``
(src/ai/AIGraph_GetParamTable.c). It copies the US global at 0x00A7B2CC (the
AIGraph parameter-table pointer) into the ``void **outParams`` slot. This case
seeds the global with boundary values, passes a realistic task pointer and a
sentinel-filled out slot, and compares both against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x00A7B2CC
GLOBAL_VALUES = (0x00000000, 0x00000001, 0x0056E248, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF)
OUT_SENTINEL = 0xDEADBEEF


def test_AIGraph_GetParamTable(h) -> None:
    for value in GLOBAL_VALUES:
        made: list[int] = []

        def setup(harness, made=made):
            task = harness.alloc(bytes(16))
            out = harness.alloc(struct.pack("<I", OUT_SENTINEL))
            made.append(out)
            return [task, out]

        h.check(
            "AIGraph_GetParamTable",
            setup=setup,
            mem={GLOBAL_ADDR: struct.pack("<I", value)},
        )
        written = struct.unpack("<I", h.emu.read(made[0], 4))[0]
        assert written == value, f"global={value:#x}: out={written:#x}"
