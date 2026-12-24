"""Dedicated differential test for ParamExpression_Format (retail VA 0x004F04A0).

Exactly one src function under test: ParamExpression_Format
(src/script/ParamExpression_Format.c). Retail reads the dword pointer the first argument
points at, walks the symbol name at paramText+4, and passes both to Game_DataSymbolLoad
with the "%s" format at 0x0053F730, so the dword is the guest address of the text.
"""
from __future__ import annotations

import struct

TEXT_SLOT = 0x00B00000
PARAM_TEXT = 0x00B01000
SYMBOL_NAME = 0x00B02000
TEXT = 0x00B03000


def _check(h, text: bytes, name: bytes = b"expr"):
    param_text = bytearray(0x20)
    struct.pack_into("<I", param_text, 4, SYMBOL_NAME)
    return h.check(
        "ParamExpression_Format",
        [TEXT_SLOT, PARAM_TEXT],
        mem={
            TEXT_SLOT: struct.pack("<I", TEXT),
            TEXT: text + b"\x00",
            PARAM_TEXT: bytes(param_text),
            SYMBOL_NAME: name + b"\x00",
        },
        watch={TEXT_SLOT: 4, TEXT: len(text) + 1, PARAM_TEXT: 0x20, SYMBOL_NAME: len(name) + 1},
    )


def test_ParamExpression_Format_texts(h) -> None:
    _check(h, b"0")
    _check(h, b"objective failed")
    _check(h, b"")


def test_ParamExpression_Format_names(h) -> None:
    _check(h, b"expr", name=b"")
    _check(h, b"expr", name=b"x")
    _check(h, b"expr", name=b"expression_name")
