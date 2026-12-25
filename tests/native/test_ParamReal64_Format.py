"""Dedicated differential test for ParamReal64_Format (retail VA 0x004EFF60).

Exactly one src function under test: ParamReal64_Format (src/script/ParamReal64_Format.c).
Retail reads the symbol name pointer at paramText+4, walks it to its terminator and hands the
double behind the first argument to Game_DataSymbolLoad with the "%f" format at 0x00547A60.
The fixture covers boundary 64-bit patterns, an empty name and a multi-character name.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, raw: bytes, name: bytes = b"speed"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamReal64_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: raw,
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 8, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamReal64_Format_values(h) -> None:
    for raw in (
        struct.pack("<d", 0.0),
        struct.pack("<d", 1.5),
        struct.pack("<d", -12345.25),
        bytes.fromhex("ffffffffffffffff"),
        bytes.fromhex("0000000000000080"),
    ):
        res = _check(h, raw)
        assert res.status == "IDENTICAL"


def test_ParamReal64_Format_names(h) -> None:
    for name in (b"", b"a", b"aLongerSymbolName"):
        res = _check(h, struct.pack("<d", 7.25), name=name)
        assert res.status == "IDENTICAL"
