"""Dedicated differential test for Parse_Keyword (retail VA 0x004BF3A0).

Exactly one src function under test: Parse_Keyword (src/script/Parse_Keyword.c). Retail
takes the lexer's text pointer at lexer+0x1c and returns 1..7 for the exact keyword
strings "{" "}" "if" "else" "do" "while" "for" (in that order of comparison), else 0.
"""
from __future__ import annotations

import struct

import pytest

LEXER = 0x00C00000
TEXT = 0x00B00000
KEYWORD_TABLE = 0x00547DD0
KEYWORD_REGION = (
    b"for\x00"
    b"while\x00"
    b"\x00\x00"
    b"do\x00"
    b"\x00"
    b"else\x00"
    b"\x00\x00\x00"
    b"if\x00"
    b"\x00"
    b"}\x00"
    b"\x00\x00"
    b"{\x00"
)


@pytest.mark.parametrize(
    "text,expected",
    [
        (b"{", 1),
        (b"}", 2),
        (b"if", 3),
        (b"else", 4),
        (b"do", 5),
        (b"while", 6),
        (b"for", 7),
        (b"whilex", 0),
        (b"iff", 0),
        (b"if ", 0),
        (b"", 0),
    ],
)
def test_Parse_Keyword(h, text: bytes, expected: int) -> None:
    lexer = bytearray(0x20)
    struct.pack_into("<I", lexer, 0x1c, TEXT)
    mem = {
        LEXER: bytes(lexer),
        TEXT: text + b"\x00",
        KEYWORD_TABLE: KEYWORD_REGION,
    }
    result = h.check(
        "Parse_Keyword",
        [LEXER],
        mem=mem,
        watch={LEXER: 0x20, TEXT: len(text) + 1, KEYWORD_TABLE: len(KEYWORD_REGION)},
    )
    assert result.eax == expected, f"eax={result.eax} expected={expected}"
