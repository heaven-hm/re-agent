"""Dedicated differential test for ParamExpression_Format (retail VA 0x004F04A0).

Exactly one src function under test: ParamExpression_Format
(src/script/ParamExpression_Format.c). Retail reads the dword the first argument points
at, walks the symbol name at paramText+4, and passes both to Game_DataSymbolLoad with the
format at 0x0053F730.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, value: int, name: bytes = b"expr"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamExpression_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: struct.pack("<I", value),
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 4, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamExpression_Format_values(h) -> None:
    for value in (0, 1, 0x7FFFFFFF, 0xFFFFFFFF):
        _check(h, value)


def test_ParamExpression_Format_names(h) -> None:
    _check(h, 42, name=b"")
    _check(h, 42, name=b"x")
    _check(h, 42, name=b"expression_name")
