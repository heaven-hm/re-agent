"""Differential test for Water_PostDraw (US retail VA 0x00518AB0).

Restores the previous water level after drawing: decrements the level stack
counter; at zero it clears the renderer level slot, otherwise it copies the new
top water's float level at +0x4c1c widened into the double slot at 0x00ba2040
and points the renderer at it.
"""
from __future__ import annotations

import struct

COUNTER = 0x00A81020
RENDERER = 0x00A44344
TABLE = 0x00A80308
LEVEL_SLOT = 0x00BA2040
LEVEL_OFFSET = 0x4C1C


def test_Water_PostDraw(h) -> None:
    for initial_count, value in ((1, 1.5), (2, -2.25), (5, 0.0), (4, float("nan"))):
        def setup(harness, initial_count=initial_count, value=value):
            levels = [harness.alloc(bytes(0x5000)) for _ in range(initial_count)]
            for index, water in enumerate(levels):
                harness.write(water + LEVEL_OFFSET, struct.pack("<f", value + index))
                harness.write(TABLE + index * 4, struct.pack("<I", water))
            renderer = harness.alloc(bytes(0x1000))
            harness.write(RENDERER, struct.pack("<I", renderer))
            harness.write(COUNTER, struct.pack("<i", initial_count))
            harness.write(LEVEL_SLOT, bytes(8))
            return []

        h.check("Water_PostDraw", setup=setup)
