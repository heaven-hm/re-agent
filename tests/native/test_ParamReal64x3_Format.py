"""Dedicated differential test for ParamReal64x3_Format (retail VA 0x004F0020).

Exactly one src function under test: ParamReal64x3_Format (src/script/ParamReal64x3_Format.c).
Retail reads the symbol name pointer at paramText+4, walks it to its terminator and hands the
three doubles behind the first argument to Game_DataSymbolLoad with the "%f, %f, %f" format at
0x0054E00C. The fixture covers distinct 64-bit patterns, an empty name and a long name.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, raw: bytes, name: bytes = b"position"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamReal64x3_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: raw,
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 0x18, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamReal64x3_Format_values(h) -> None:
    for triple in (
        (0.0, 0.0, 0.0),
        (1.5, -2.25, 100.125),
        (123456.5, -0.5, 3.0),
    ):
        res = _check(h, struct.pack("<ddd", *triple))
        assert res.status == "IDENTICAL"


def test_ParamReal64x3_Format_names(h) -> None:
    for name in (b"", b"x", b"anotherSymbolName"):
        res = _check(h, struct.pack("<ddd", 1.0, 2.0, 3.0), name=name)
        assert res.status == "IDENTICAL"
