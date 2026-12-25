"""Differential test for Texture_SetActiveTMU (US retail VA 0x004B2610).

Retail reads the handler slot at `0x00A94E84 + TMU_INDEX*4` (4-byte stride), writes the
argument into the stack slot it passes, and calls the handler with that slot's address.
The fixture uses D3DTex_SetActiveTMU (0x0050BBB0), which stores the pointed-to word at
0x00A7CEAC.
"""
from __future__ import annotations

import struct

INDEX_ADDRESS = 0x00546FB8
HANDLER_TABLE = 0x00A94E84
HANDLER = 0x0050BBB0
RESULT_GLOBAL = 0x00A7CEAC
SENTINEL = 0xDEADBEEF


def test_Texture_SetActiveTMU_calls_the_tmu_handler(h) -> None:
    index = 9
    h.check(
        "Texture_SetActiveTMU",
        [0x12345678],
        mem={
            INDEX_ADDRESS: struct.pack("<I", index),
            HANDLER_TABLE + index * 4: struct.pack("<I", HANDLER),
            RESULT_GLOBAL: struct.pack("<I", SENTINEL),
        },
        watch={RESULT_GLOBAL: 4},
    )
    assert struct.unpack("<I", h.emu.read(RESULT_GLOBAL, 4))[0] == 0x12345678


def test_Texture_SetActiveTMU_skips_a_null_slot(h) -> None:
    index = 11
    h.check(
        "Texture_SetActiveTMU",
        [0x12345678],
        mem={
            INDEX_ADDRESS: struct.pack("<I", index),
            HANDLER_TABLE + index * 4: struct.pack("<I", 0),
            RESULT_GLOBAL: struct.pack("<I", SENTINEL),
        },
        watch={RESULT_GLOBAL: 4},
    )
    assert struct.unpack("<I", h.emu.read(RESULT_GLOBAL, 4))[0] == SENTINEL
