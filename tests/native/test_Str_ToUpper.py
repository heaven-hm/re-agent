"""Dedicated differential test for Str_ToUpper (retail VA 0x00517580).

Exactly one src function under test: ``Str_ToUpper``
(src/misc/Str_ToUpper.c). Walks a NUL-terminated string in place and folds
only the ASCII range 'a'..'z' (the retail guard is a signed byte compare on
AL, so bytes >= 0x80 must be left untouched).

The retail code only ever defines AL: each character is loaded into AL and
the function returns with AL = the terminating NUL, leaving the upper 24 bits
of EAX as caller-owned garbage. The active table entry records ret_mask 0
(inferred void), which hides even AL from the differential comparison, so
this file passes an explicit 0xFF ABI mask to ``harness.check`` and asserts
the oracle's exact return byte (0) as well as the rewritten buffer. Fixtures
are realistic strings rather than dummy values: every non-NUL byte value,
embedded NULs, non-ASCII/UTF-8 text and a long mixed-case document.
"""
from __future__ import annotations

import pytest

from tests.harness import cstr

# Retail Str_ToUpper defines AL only (see the disassembly at 0x00517580:
# ``mov al, [ecx+1]`` / ``ret``; EAX's upper bits are never written).
ABI_RET_MASK = 0xFF

LONG_MIXED = (
    b"The Quick Brown Fox Jumps Over The Lazy Dog! "
    b"0123456789 ~!@#$%^&*()_+-=[]{};':\",./<>? "
    b"MiXeD CaSe keeps only a..z folded. "
) * 8

CASES = [
    b"",
    b"a",
    b"A",
    b"z",
    b"Z",
    b"hello",
    b"Hello, World!",
    b"abcdefghijklmnopqrstuvwxyz",
    b"ABCDEFGHIJKLMNOPQRSTUVWXYZ",
    b"0123456789 !@#$%^&*()_+-=[]{};':\",./<>?",
    b"`a{",  # exact neighbours of the ASCII guard
    b"mixed CASE 123 with spaces",
    bytes([0x7F, 0x80, 0x81, 0xFE, 0xFF]),  # high bytes: must not fold
    bytes([0x80, 0x61, 0xFF, 0x7A, 0x00, 0x62]),
    b"line1\nline2\ttab\r\n",
    b"na\xc3\xafve caf\xc3\xa9 \xc3\x9cml\xc3\xa4ut",  # UTF-8 non-ASCII
    bytes(range(1, 256)),  # every non-NUL byte value
    bytes(range(256)) + b"tail",  # embedded NUL at offset 0 stops the walk
    b"prefix\x00SUFFIX should stay unchanged",
    LONG_MIXED,
]


def _expected(text: bytes) -> bytes:
    # The loop stops at the first NUL; everything after it stays untouched.
    out = bytearray()
    for c in text:
        if c == 0:
            return bytes(out) + b"\x00" + text[len(out) + 1:]
        out.append(c - 0x20 if 0x61 <= c <= 0x7A else c)
    return bytes(out)


def test_Str_ToUpper(h) -> None:
    if not h.emu.has_func("Str_ToUpper"):
        pytest.skip("Str_ToUpper not in active table (catalog/rejected)")
    for text in CASES:
        made: dict[str, int] = {}

        def setup(harness, text=text, made=made):
            made["buf"] = harness.alloc(cstr(text))
            return [made["buf"]]

        res = h.check("Str_ToUpper", setup=setup, ret_mask=ABI_RET_MASK)
        # Exact ABI return from the Unicorn oracle: AL is the character that
        # ended the walk, always the terminating NUL.
        assert res.oracle_eax == 0, (
            f"input={text!r}: oracle AL={res.oracle_eax:#x}, expected 0"
        )
        assert res.eax == res.oracle_eax, (
            f"input={text!r}: eax={res.eax:#x}, oracle AL={res.oracle_eax:#x}"
        )
        written = h.emu.read(made["buf"], len(text) + 1)
        expected = _expected(text) + b"\x00"
        assert written == expected, (
            f"input={text!r}: buffer={written!r}, expected {expected!r}"
        )
