"""Dedicated differential test for Resource_Hash (retail VA 0x004B5B30).

Exactly one src function under test: ``Resource_Hash``
(src/core/Resource_Hash.c). Polynomial hash over a NUL-terminated name
(seed 1, multiply by the sign-extended next byte each step) reduced modulo
0x3037. This case covers the empty string, single bytes, ASCII and high-bit
bytes, and a long input that wraps the 32-bit accumulator against US retail
through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

from tests.harness import cstr

BUCKET_COUNT = 0x3037


def _expected(data: bytes) -> int:
    h = 1
    for byte in data:
        signed = byte if byte < 0x80 else byte - 0x100
        h = ((h + 1) * signed) & 0xFFFFFFFF
    return h % BUCKET_COUNT


def _setup_with_name(data: bytes):
    def _setup(h):
        return [h.alloc(cstr(data))]

    return _setup


def test_Resource_Hash(h) -> None:
    cases = [
        b"",
        b"a",
        b"A",
        b"ab",
        b"model\\soldier.ord",
        b"MODEL\\SOLDIER.ORD",
        b"\xff",
        b"a\x80b",
        bytes(range(1, 128)),
        b"long-name-" * 16,
    ]
    for data in cases:
        res = h.check("Resource_Hash", setup=_setup_with_name(data))
        assert (res.eax & 0xFFFFFFFF) == _expected(data), (
            f"name={data!r}: eax={res.eax & 0xFFFFFFFF:#x}, expected {_expected(data):#x}"
        )
