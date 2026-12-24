"""Differential test for File_Init (US retail VA 0x004B1200).

src/core/File_Init.c calls Alias_Clear, zeroes 0xAF dwords at 0x009436B0, clears the
byte at 0x00943A18, calls LocalDevice_Register and links the three list globals.
The fixture fills the cleared span with 0xFF so a short or misplaced clear differs,
and watches the list-global words the body relinks.
"""
from __future__ import annotations

import struct

LOOP_BASE = 0x009436B0
LOOP_WORDS = 0xAF
GLOBALS = 0x0094396C


def test_File_Init(h) -> None:
    mem = {
        LOOP_BASE: b"\xff" * (LOOP_WORDS * 4),
        GLOBALS: b"\xff" * 0x40,
        0x00943A18: b"\xff" * 4,
    }
    h.check("File_Init", mem=mem, watch={LOOP_BASE: LOOP_WORDS * 4, GLOBALS: 0x40, 0x00943A18: 4})
