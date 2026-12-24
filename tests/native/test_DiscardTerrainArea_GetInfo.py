"""Differential test for DiscardTerrainArea_GetInfo (US retail VA 0x0052BE70).

Copies six words from the terrain object at +0x20 into ObjInfo, zeroes the
identity fields with unit scales at +0x24/+0x34/+0x44, and writes the ObjInfo
LOD scale at +0x4c from `0x40000000 >> (lod & 31)` converted for x87 storage.
"""
from __future__ import annotations

import struct


def test_DiscardTerrainArea_GetInfo(h) -> None:
    for lod in (0, 1, 5, 15, 20, 31):
        def setup(harness, lod=lod):
            terrain = harness.alloc(bytes(0x100))
            info = harness.alloc(bytes(0x60))
            words = struct.pack(
                "<6I",
                0x11223344, 0x55667788, 0x99AABBCC, 0xDDEEFF00, 0x01020304, 0x05060708,
            )
            harness.write(terrain + 0x20, words)
            harness.write(terrain + 0x68, struct.pack("<I", 0xFFFFFFE0 | lod))
            return [terrain, info]

        h.check("DiscardTerrainArea_GetInfo", setup=setup)
