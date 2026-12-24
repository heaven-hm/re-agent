"""Dedicated differential test for ParamString_Format (retail VA 0x004F0430).

Exactly one src function under test: ParamString_Format (src/script/ParamString_Format.c).
Retail passes the raw first argument (the guest address of the string itself, not its
contents) and the symbol name walked from paramText+4 to Game_DataSymbolLoad with the
format at 0x0053F730.
"""
from __future__ import annotations

import struct

TEXT = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000


def _check(h, text: bytes, name: bytes = b"text"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamString_Format",
        [TEXT, PARAM_TEXT],
        mem={
            TEXT: text + b"\x00",
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={TEXT: len(text) + 1, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamString_Format_texts(h) -> None:
    _check(h, b"")
    _check(h, b"hello")
    _check(h, b"a longer script string value")


def test_ParamString_Format_names(h) -> None:
    _check(h, b"hello", name=b"")
    _check(h, b"hello", name=b"message")
