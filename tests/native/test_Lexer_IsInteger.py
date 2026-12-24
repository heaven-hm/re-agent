"""Dedicated differential test for Lexer_IsInteger (retail VA 0x004C01D0).

Exactly one src function under test: Lexer_IsInteger (src/script/Lexer_IsInteger.c).
Retail walks the text pointer stored at token+0x14 and returns 1 when it reaches the
terminating zero, or 0 as soon as it meets a decimal point or an exponent marker.

The fixture covers integer text, decimal text, both exponent spellings and an empty
text, asserting the returned EAX.
"""
from __future__ import annotations

import struct

TOKEN = 0x00B00000
TEXT = 0x00B01000


def _check(h, text: bytes):
    token = bytearray(0x20)
    struct.pack_into("<I", token, 0x14, TEXT)
    mem = {TOKEN: bytes(token), TEXT: text + b"\x00"}
    return h.check(
        "Lexer_IsInteger",
        [TOKEN],
        mem=mem,
        watch={TOKEN: 0x20, TEXT: len(text) + 1},
    )


def test_Lexer_IsInteger_digits(h) -> None:
    assert _check(h, b"12345").eax == 1


def test_Lexer_IsInteger_point_and_exponents(h) -> None:
    for text in (b"12.5", b"1e5", b"1E5", b".", b"e"):
        assert _check(h, text).eax == 0, f"text={text!r}"


def test_Lexer_IsInteger_empty_and_trailing_letter(h) -> None:
    assert _check(h, b"").eax == 1
    assert _check(h, b"12a").eax == 1
