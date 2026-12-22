"""Dedicated differential test for Str_ToInt (retail VA 0x00517510).

Exactly one src function under test: ``Str_ToInt`` (src/misc/Str_ToInt.c).
It parses a hex literal introduced by '$' or "0x"/"0X" (the prefix is skipped
and the signed nibble compare decides digit vs letter). This case passes
allocated strings covering empty digits, upper/lower case, a byte >= 0x80
(signed-compare boundary), and 32-bit wraparound, and compares the return value
plus the untouched buffer against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import pytest

from tests.harness import cstr

CASES = (
    (b"$0", 0),
    (b"$1A", 0x1A),
    (b"$ff", 0xFF),
    (b"$", 0),
    (b"0x0F", 0x0F),
    (b"0X1a", 0x1A),
    (b"$~", 0x17),          # 0x7E >= ':' -> 9 + 0xE
    (b"$\x80", 0x00),       # signed compare keeps 0x80 on the digit path
    (b"$12345678", 0x12345678),
    (b"$7FFFFFFF", 0x7FFFFFFF),
    (b"$FFFFFFFF", 0xFFFFFFFF),
)


def _setup_for(text: bytes):
    def _setup(h):
        return [h.alloc(cstr(text))]

    return _setup


def test_Str_ToInt(h) -> None:
    if not h.emu.has_func("Str_ToInt"):
        pytest.skip("Str_ToInt not in active table (catalog/rejected)")
    for text, expected in CASES:
        res = h.check("Str_ToInt", setup=_setup_for(text))
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"{text!r}: returned {res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
