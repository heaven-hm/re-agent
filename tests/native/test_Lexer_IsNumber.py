"""Dedicated differential test for Lexer_IsNumber (US retail VA 0x004C0170).

The token's text pointer lives at `token+0x14` as a **32-bit guest address**. The body used to
read it as a host pointer -- `*(char **)igi_ptr(tok + 0x14)` -- which is eight bytes wide and
uses a guest value where a host address belongs, so on the C11 side the dereference lands
nowhere while retail reads the guest string. The read is now the guest word plus a translation,
and this test drives the three branches against a real seeded string.

Memory is seeded at fixed guest addresses on both sides, the same way the sweep's modelled
setups do, so the C11 body and the oracle see identical bytes rather than two heaps.
"""
from __future__ import annotations

import struct

TOKEN = 0x00B00000
TEXT = 0x00B00100
TEXT_OFFSET = 0x14


def _token(text_addr: int) -> bytes:
    buf = bytearray(0x20)
    buf[TEXT_OFFSET:TEXT_OFFSET + 4] = struct.pack("<I", text_addr)
    return bytes(buf)


def _check(h, text: bytes):
    return h.check(
        "Lexer_IsNumber",
        args=[TOKEN],
        mem={TOKEN: _token(TEXT), TEXT: text},
        watch={TOKEN: 0x20, TEXT: len(text)},
    )


def test_Lexer_IsNumber_digits(h) -> None:
    result = _check(h, b"123\x00")
    assert result.eax == 1, f"a digit run must be a number, eax={result.eax}"


def test_Lexer_IsNumber_letters(h) -> None:
    result = _check(h, b"abc\x00")
    assert result.eax == 0, f"letters are not a number, eax={result.eax}"


def test_Lexer_IsNumber_dollar_prefix(h) -> None:
    """The `$` branch: a digit or a-f/A-F after the sigil is a number."""
    result = _check(h, b"$4\x00")
    assert result.eax == 1, f"$4 must be a number, eax={result.eax}"


def test_Lexer_IsNumber_hex_prefix(h) -> None:
    """Reaches the digit branch first: '0' is already a digit, so this case does not exercise `0x`."""
    result = _check(h, b"0x1f\x00")
    assert result.eax == 1, f"a hex literal must be a number, eax={result.eax}"


def test_Lexer_IsNumber_second_byte_x_any_first_byte(h) -> None:
    """Retail returns 1 whenever the SECOND byte is 'X', whatever the first byte is."""
    result = _check(h, b"aX\x00")
    assert result.eax == 1, f"a second byte of 'X' is a number in retail, eax={result.eax}"


def test_Lexer_IsNumber_lowercase_x_needs_a_leading_zero(h) -> None:
    """Only UPPERCASE 'X' is accepted regardless of the first byte; lowercase 'x' needs the '0'.

    Retail's clause is `((first == '0') && (second == 'x')) || (second == 'X')`, so "ax" is not a
    number while "aX" is. The harness compared both sides and found them identical at 0, which is what
    turned this fixture from an assumption into a measurement.
    """
    result = _check(h, b"ax\x00")
    assert result.eax == 0, f"lowercase 'x' alone is not a number, eax={result.eax}"


def test_Lexer_IsNumber_second_byte_not_x_is_not_a_number(h) -> None:
    """The separation case: 'aQ' has the same first byte as 'aX' and must not be a number."""
    result = _check(h, b"aQ\x00")
    assert result.eax == 0, f"only 'x'/'X' in the second byte counts, eax={result.eax}"


def test_Lexer_IsNumber_dollar_prefix_accepts_f_and_rejects_g(h) -> None:
    """The `$` clause's *rejection* side, which `$4` alone could not prove.

    Retail tests the byte after `$` against three ranges — `'/' < c < ':'`, `` '`' < c < 'g' `` and
    `'@' < c < 'G'` — so `$f` is a number while `$g` is not, and `$F` is a number while `$G` is not.
    The upper bounds are exclusive, which is the part a digit-only case never reaches: `$4` exercises
    the digit range and would still pass if the letter ranges were widened by one.
    """
    for text, expected in ((b"$f\x00", 1), (b"$g\x00", 0), (b"$F\x00", 1), (b"$G\x00", 0)):
        result = _check(h, text)
        assert result.eax == expected, (
            f"{text[:2].decode()} must compare as {expected}, eax={result.eax}"
        )

def test_Lexer_IsNumber_digit_range_upper_bound(h) -> None:
    """Retail's digit test is `('/' < first) && (first < ':')`, so ':' (0x3A) is NOT a digit.

    This case exists because a mutant that widened the range to `first < ';'` survived the fixture:
    every case here had a first byte well inside or well outside 0x30..0x39, so nothing pinned the
    boundary itself. ':' is the first byte retail excludes and a widened test accepts.
    """
    result = _check(h, b":\x00")
    assert result.eax == 0, f"':' (0x3A) is past the digit range and must not be a number, eax={result.eax}"


def test_Lexer_IsNumber_digit_range_lower_bound(h) -> None:
    """The lower comparison is strict too: '/' (0x2F) is not a digit in retail."""
    result = _check(h, b"/\x00")
    assert result.eax == 0, f"'/' (0x2F) is below the digit range and must not be a number, eax={result.eax}"
