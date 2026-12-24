"""Dedicated differential test for ParamInt32_Format (retail VA 0x004F00E0).

Exactly one src function under test: ParamInt32_Format (src/script/ParamInt32_Format.c).
Retail reads the 32-bit value behind the first argument and the symbol name pointer at
paramText+4, walks the name to its terminator, and hands both to Game_DataSymbolLoad
(crt_sprintf) with the format string at 0x0053FDE4.

The fixture covers boundary 32-bit values, an empty name and a multi-character name.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, value: int, name: bytes = b"speed"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamInt32_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: struct.pack("<I", value),
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 4, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamInt32_Format_values(h) -> None:
    for value in (0, 1, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF):
        _check(h, value)


def test_ParamInt32_Format_names(h) -> None:
    _check(h, 7, name=b"")
    _check(h, 7, name=b"a")
    _check(h, 7, name=b"aLongerSymbolName")
