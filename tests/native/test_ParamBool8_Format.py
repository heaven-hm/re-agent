"""Dedicated differential test for ParamBool8_Format (retail VA 0x004F0530).

Exactly one src function under test: ParamBool8_Format (src/script/ParamBool8_Format.c).
Retail sign-extends the byte behind the first argument, walks the symbol name at
paramText+4 to its terminator, and calls Game_DataSymbolLoad with the format at 0x0053FDE4.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, value: int, name: bytes = b"flag"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamBool8_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: struct.pack("<B", value),
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 1, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamBool8_Format_boundary_bytes(h) -> None:
    for value in (0x00, 0x01, 0x7F, 0x80, 0xFF):
        _check(h, value)


def test_ParamBool8_Format_names(h) -> None:
    _check(h, 1, name=b"")
    _check(h, 1, name=b"isOn")
