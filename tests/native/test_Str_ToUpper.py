"""Dedicated differential test for Str_ToUpper (retail VA 0x00517580).

Exactly one src function under test: ``Str_ToUpper``
(src/misc/Str_ToUpper.c). Walks a NUL-terminated string in place and folds
only the ASCII range 'a'..'z' (the guard is ``*c > '`' && *c < '{'`` on
signed ``char``, so bytes >= 0x80 must be left untouched).

The default manifest batch only passes empty/random buffers, so these cases
lock the terminator handling, the full ASCII neighbourhood of the guard, and
the signed high-byte behaviour against US retail through igi1 DIFF + Unicorn
(eax plus the written buffer).
"""
from __future__ import annotations

from tests.harness import cstr


def _expected(text: bytes) -> bytes:
    # The C loop stops at the first NUL; everything after it stays untouched.
    out = bytearray()
    for c in text:
        if c == 0:
            return bytes(out) + b"\x00" + text[len(out) + 1:]
        out.append(c - 0x20 if 0x61 <= c <= 0x7A else c)
    return bytes(out)


CASES = [
    b"",
    b"a",
    b"A",
    b"hello",
    b"Hello, World!",
    b"abcdefghijklmnopqrstuvwxyz",
    b"ABCDEFGHIJKLMNOPQRSTUVWXYZ",
    b"0123456789 !@#$%^&*()_+-=[]{};':\",./<>?",
    b"`a{",  # exact neighbours of the signed-char guard
    b"mixed CASE 123 with spaces",
    bytes([0x7F, 0x80, 0x81, 0xFE, 0xFF]),  # signed char: must not fold
    bytes([0x80, 0x61, 0xFF, 0x7A, 0x00, 0x62]),
    b"line1\nline2\ttab",
]


def test_Str_ToUpper(h) -> None:
    for text in CASES:
        made: dict[str, int] = {}

        def setup(harness, text=text, made=made):
            made["buf"] = harness.alloc(cstr(text))
            return [made["buf"]]

        res = h.check("Str_ToUpper", setup=setup)
        assert (res.eax & 0xFFFFFFFF) == 0, f"eax={res.eax:#x}, expected 0"
        written = h.emu.read(made["buf"], len(text) + 1)
        expected = _expected(text) + b"\x00"
        assert written == expected, (
            f"input={text!r}: buffer={written!r}, expected {expected!r}"
        )
