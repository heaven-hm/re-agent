"""Differential test for DiscardTerrain_GetInfo (US retail VA 0x0052C510).

Copies six words from the terrain object at +0xf0 into ObjInfo, zeroes the
identity fields with unit scales at +0x24/+0x34/+0x44, and writes the ObjInfo
LOD scale at +0x4c from `0x40000000 >> (lod & 31)` converted for x87 storage.
"""
from __future__ import annotations

import struct


def test_DiscardTerrain_GetInfo(h) -> None:
    for lod in (0, 1, 5, 15, 20, 31):
        def setup(harness, lod=lod):
            terrain = harness.alloc(bytes(0x180))
            info = harness.alloc(bytes(0x60))
            words = struct.pack(
                "<6I",
                0x11223344, 0x55667788, 0x99AABBCC, 0xDDEEFF00, 0x01020304, 0x05060708,
            )
            harness.write(terrain + 0xf0, words)
            harness.write(terrain + 0x150, struct.pack("<I", 0xFFFFFFE0 | lod))
            return [terrain, info]

        h.check("DiscardTerrain_GetInfo", setup=setup)
