"""Differential test for Texture_BeginList (US retail VA 0x004B25B0).

Retail packs both arguments into an 8-byte block and calls the handler slot at
`0x00A94E84 + 0x00546FA0*4` with the block's address. The fixture uses
Chunk_Id (0x004B7580), which returns the block's first word (its id field).
"""
from __future__ import annotations

import struct

INDEX_ADDRESS = 0x00546FA0
HANDLER_TABLE = 0x00A94E84
HANDLER = 0x004B7580
SENTINEL = 0xDEADBEEF


def test_Texture_BeginList_passes_the_argument_block(h) -> None:
    index = 6
    result = h.check(
        "Texture_BeginList",
        [0x11223344, 0x55667788],
        mem={
            INDEX_ADDRESS: struct.pack("<I", index),
            HANDLER_TABLE + index * 4: struct.pack("<I", HANDLER),
        },
    )
    assert result.eax == 0x11223344


def test_Texture_BeginList_skips_a_null_slot(h) -> None:
    index = 8
    result = h.check(
        "Texture_BeginList",
        [0x11223344, 0x55667788],
        mem={
            INDEX_ADDRESS: struct.pack("<I", index),
            HANDLER_TABLE + index * 4: struct.pack("<I", 0),
        },
    )
    assert result.eax == 0
