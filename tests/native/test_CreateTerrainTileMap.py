"""Dedicated differential test for CreateTerrainTileMap (retail VA 0x004C6760).

Retail reads the tile-map index (argument 0) and then 0x40 bytes (arguments 1..0x40) into the map rows at 0x00c30080 + index*0x40.

The six-word ScriptValue is built on the guest stack and copied to the out pointer;
the test seeds the script arguments and the guest buffers the body writes and lets
the Unicorn oracle compare the retail x86 against the C11 body.
"""
from __future__ import annotations

import struct

from tests.script_handler_fixtures import (
    ARGS,
    DATA,
    OUT,
    handler_memory,
)


def test_CreateTerrainTileMap(h) -> None:
    mem = handler_memory([2, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64])
    mem[0x00C30100] = bytes(0x40)
    h.check("CreateTerrainTileMap", (OUT, DATA, ARGS), mem=mem, watch={OUT: 0x18, 0x00C30100: 0x40})
    assert struct.unpack("<6I", h.emu.read(OUT, 0x18)) == (0x0, 0x0, 0x0, 0x0, 0x567c74, 0x0)
