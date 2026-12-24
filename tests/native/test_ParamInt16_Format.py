"""Dedicated differential test for ParamInt16_Format (retail VA 0x004F0140).

Exactly one src function under test: ParamInt16_Format (src/script/ParamInt16_Format.c).
Retail sign-extends the 16-bit value behind the first argument, walks the symbol name at
paramText+4 to its terminator, and calls Game_DataSymbolLoad with the format at 0x0053FDE4.
"""
from __future__ import annotations

import struct

VALUE = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, value: int, name: bytes = b"count"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamInt16_Format",
        [VALUE, PARAM_TEXT],
        mem={
            VALUE: struct.pack("<H", value),
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={VALUE: 2, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamInt16_Format_boundary_words(h) -> None:
    for value in (0x0000, 0x0001, 0x7FFF, 0x8000, 0xFFFF):
        _check(h, value)


def test_ParamInt16_Format_names(h) -> None:
    _check(h, 3, name=b"")
    _check(h, 3, name=b"n")
    _check(h, 3, name=b"weapon_ammo")
