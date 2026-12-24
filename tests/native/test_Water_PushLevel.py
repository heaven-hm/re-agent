"""Differential test for Water_PushLevel (US retail VA 0x00518B00).

Pushes a water level: widens the current water's float level at +0x4c1c to the
double slot at 0x00ba2040, points the renderer slot at it, increments the
water-level stack counter and records the water pointer in the stack table.
"""
from __future__ import annotations

import struct

COUNTER = 0x00A81020
RENDERER = 0x00A44344
TABLE = 0x00A80308
LEVEL_SLOT = 0x00BA2040
LEVEL_OFFSET = 0x4C1C


def test_Water_PushLevel(h) -> None:
    for count, value in ((0, 1.5), (1, -2.25), (7, 0.0), (3, float("inf"))):
        def setup(harness, count=count, value=value):
            level_slot = harness.alloc(struct.pack("<f", value) + bytes(60))
            water = level_slot - LEVEL_OFFSET
            renderer = harness.alloc(bytes(0x1000))
            harness.write(RENDERER, struct.pack("<I", renderer))
            harness.write(COUNTER, struct.pack("<i", count))
            for slot in range(count):
                harness.write(TABLE + slot * 4, struct.pack("<I", water))
            harness.write(LEVEL_SLOT, bytes(8))
            return [water]

        h.check("Water_PushLevel", setup=setup)
