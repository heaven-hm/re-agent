"""Dedicated differential test for File_ParseMode (retail VA 0x004B1620).

Exactly one src function under test: File_ParseMode (src/core/File_ParseMode.c). Retail walks
the NULL-terminated name table at 0x00546F04 comparing the argument byte by byte with each
entry, and returns the mode id held in the parallel table at 0x00534A70 for the first match,
or 0 when no entry matches.

The fixture seeds the name table, the mode table and the strings, and checks a second entry,
the first entry and a miss.
"""
from __future__ import annotations

import struct

TEXT = 0x00B00000
NAME_TABLE = 0x00546F04
MODE_TABLE = 0x00534A70
FIRST_NAME = 0x00B01000
SECOND_NAME = 0x00B01100


def _check(h, text: bytes):
    mem = {
        TEXT: text + b"\0",
        FIRST_NAME: b"single\0",
        SECOND_NAME: b"multi\0",
        NAME_TABLE: struct.pack("<III", FIRST_NAME, SECOND_NAME, 0),
        MODE_TABLE: struct.pack("<II", 11, 22),
    }
    return h.check(
        "File_ParseMode",
        [TEXT],
        mem=mem,
        watch={TEXT: len(text) + 1, FIRST_NAME: 7, SECOND_NAME: 6, NAME_TABLE: 12, MODE_TABLE: 8},
    )


def test_File_ParseMode_first_entry(h) -> None:
    _check(h, b"single")


def test_File_ParseMode_second_entry(h) -> None:
    _check(h, b"multi")


def test_File_ParseMode_no_match(h) -> None:
    _check(h, b"other")
