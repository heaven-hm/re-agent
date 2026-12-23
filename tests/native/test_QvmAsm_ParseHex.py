"""Dedicated differential test for QvmAsm_ParseHex (retail VA 0x004C08C0).

Exactly one src function under test: ``QvmAsm_ParseHex``
(src/qtask/QvmAsm_ParseHex.c). Accumulates nibbles left to right (value << 4 |
nibble) without validating hex strictly: digits and A-F get the usual bias,
every other byte uses the 0x57 bias. This case covers empty input, every
digit/letter class, mixed case, non-hex bytes, and a long input that wraps the
32-bit accumulator against US retail through igi1 DIFF + Unicorn, comparing
eax.
"""
from __future__ import annotations

from tests.harness import cstr


def _expected(data: bytes) -> int:
    value = 0
    for byte in data:
        digit = byte if byte < 0x80 else byte - 0x100
        if 0x30 <= digit <= 0x39:
            nibble = digit - 0x30
        elif 0x41 <= digit <= 0x46:
            nibble = digit - 0x37
        else:
            nibble = digit - 0x57
        value = ((value << 4) | (nibble & 0xFFFFFFFF)) & 0xFFFFFFFF
    return value


def _setup_with_text(data: bytes):
    def _setup(h):
        return [h.alloc(cstr(data))]

    return _setup


def test_QvmAsm_ParseHex(h) -> None:
    cases = [
        b"",
        b"0",
        b"9",
        b"A",
        b"F",
        b"a",
        b"f",
        b"deadBEEF",
        b"0123456789ABCDEF",
        b"0x",
        b"xyz",
        b"\xff",
        b"12345678" * 8,
    ]
    for data in cases:
        res = h.check("QvmAsm_ParseHex", setup=_setup_with_text(data))
        assert (res.eax & 0xFFFFFFFF) == _expected(data), (
            f"text={data!r}: eax={res.eax & 0xFFFFFFFF:#x}, expected {_expected(data):#x}"
        )
