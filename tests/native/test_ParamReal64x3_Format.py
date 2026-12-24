"""Dedicated differential test for ParamReal64x3_Format (retail VA 0x004F0020).

Exactly one src function under test: ParamReal64x3_Format
(src/script/ParamReal64x3_Format.c). Retail pushes the six dwords behind the first
argument (three doubles, high word first per value), walks the symbol name at
paramText+4, and calls Game_DataSymbolLoad with the format at 0x0054E00C.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, words, name: bytes = b"origin"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamReal64x3_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: struct.pack("<6I", *words),
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 24, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamReal64x3_Format_words(h) -> None:
    zeros = (0, 0, 0, 0, 0, 0)
    _check(h, zeros)
    _check(h, (0x00000000, 0x3FF00000, 0x00000000, 0xC0000000, 0x54442D18, 0x400921FB))
    _check(h, (0xFFFFFFFF, 0xFFFFFFFF, 1, 2, 3, 4))


def test_ParamReal64x3_Format_names(h) -> None:
    _check(h, (1, 0, 2, 0, 3, 0), name=b"")
    _check(h, (1, 0, 2, 0, 3, 0), name=b"object_position")
