"""Dedicated differential test for ParamReal64_Format (retail VA 0x004EFF60).

Exactly one src function under test: ParamReal64_Format (src/script/ParamReal64_Format.c).
Retail pushes the two dwords behind the first argument (low then high) after walking the
symbol name at paramText+4, and calls Game_DataSymbolLoad with the format at 0x00547A60.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, low: int, high: int, name: bytes = b"value"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamReal64_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: struct.pack("<II", low, high),
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 8, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamReal64_Format_double_words(h) -> None:
    _check(h, 0x00000000, 0x00000000)
    _check(h, 0x54442D18, 0x400921FB)
    _check(h, 0xFFFFFFFF, 0xBFF00000)


def test_ParamReal64_Format_names(h) -> None:
    _check(h, 1, 0, name=b"")
    _check(h, 1, 0, name=b"radar_range")
