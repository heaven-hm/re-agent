"""Differential test for Texture_GetTMUs (US retail VA 0x004B2670).

Retail reads the handler slot at `0x00A94E84 + 0x00546FB4*4`, calls it with the address
of a stack word initialised to 1, and returns what the handler wrote there. The fixture
uses Light_GetActive (0x004DAA20), which writes 0x00B03DF0's count into that word.
"""
from __future__ import annotations

import struct

INDEX_ADDRESS = 0x00546FB4
HANDLER_TABLE = 0x00A94E84
HANDLER = 0x004DAA20
PENDING_COUNT = 0x00B03DF0
ACTIVE_COUNT = 0x00B041D0
ACTIVE_ARRAY = 0x00B01A00


def test_Texture_GetTMUs_returns_the_handler_value(h) -> None:
    index = 4
    result = h.check(
        "Texture_GetTMUs",
        [],
        mem={
            INDEX_ADDRESS: struct.pack("<I", index),
            HANDLER_TABLE + index * 4: struct.pack("<I", HANDLER),
            PENDING_COUNT: struct.pack("<i", 5),
            ACTIVE_COUNT: struct.pack("<i", 0),
            ACTIVE_ARRAY: bytes(0x20),
        },
        watch={PENDING_COUNT: 4, ACTIVE_COUNT: 4, ACTIVE_ARRAY: 0x20},
    )
    assert result.eax == 5


def test_Texture_GetTMUs_returns_one_for_a_null_slot(h) -> None:
    index = 6
    result = h.check(
        "Texture_GetTMUs",
        [],
        mem={
            INDEX_ADDRESS: struct.pack("<I", index),
            HANDLER_TABLE + index * 4: struct.pack("<I", 0),
        },
    )
    assert result.eax == 1
