"""Dedicated differential test for GraphStream_Hash (retail VA 0x004F9E70).

Exactly one src function under test: ``GraphStream_Hash``
(src/graphstream/GraphStream_Hash.c). Weighted byte hash: each byte is folded
to uppercase when it is ASCII lowercase, multiplied by a 16-bit weight that
advances by 0x13D, and accumulated in a 32-bit int. This case covers the empty
string, lowercase/uppercase, punctuation, high-bit bytes, and inputs long
enough to wrap both the weight and the accumulator against US retail through
igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

from tests.harness import cstr


def _expected(data: bytes) -> int:
    h = 0
    weight = 1
    for byte in data:
        ch = byte if byte < 0x80 else byte - 0x100
        if 0x60 < ch < 0x7B:
            ch -= 0x20
        h = (h + ch * weight) & 0xFFFFFFFF
        weight = (weight + 0x13D) & 0xFFFF
    return h


def _setup_with_name(data: bytes):
    def _setup(h):
        return [h.alloc(cstr(data))]

    return _setup


def test_GraphStream_Hash(h) -> None:
    cases = [
        b"",
        b"a",
        b"A",
        b"aA",
        b"graph\\stream",
        b"GRAPH\\STREAM",
        b"`{",
        b"\xff\x80",
        bytes(range(1, 128)),
        b"WeightWrap-" * 64,
    ]
    for data in cases:
        res = h.check("GraphStream_Hash", setup=_setup_with_name(data))
        assert (res.eax & 0xFFFFFFFF) == _expected(data), (
            f"name={data!r}: eax={res.eax & 0xFFFFFFFF:#x}, expected {_expected(data):#x}"
        )
