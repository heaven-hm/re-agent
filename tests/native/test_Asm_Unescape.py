"""Dedicated differential test for Asm_Unescape (US retail VA 0x004BB110).

Retail copies src[1..] into dst until the byte after the cursor is a '"', mapping a backslash
escape n/r/t to 10/0x0D/9 and any other escaped byte to itself, and writes a terminating NUL;
when src[1] is itself a quote it writes only the NUL. The fixture seeds a 0xEE-filled destination
and sweeps the early return, a plain body, all three escape letters and an unknown escape against
US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

SOURCES = (b'""', b'"abc"', b'"a\\nb"', b'"a\\rb"', b'"a\\tb"', b'"a\\qb"', b'"x"')


def test_Asm_Unescape(h) -> None:
    for source in SOURCES:
        def setup(e, source=source):
            text = e.alloc(source + b"\x00" + b"\xcc" * 8)
            destination = e.alloc(b"\xee" * 0x40)
            return (destination, text)

        h.check("Asm_Unescape", setup=setup)
