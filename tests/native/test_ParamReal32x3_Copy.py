"""Dedicated differential test for ParamReal32x3_Copy (retail VA 0x004EFB60).

Exactly one src function under test: ``ParamReal32x3_Copy``
(src/script/ParamReal32x3_Copy.c). Copies three 32-bit words from ``vector``
into the guest buffer addressed by ``*dst`` (a guest pointer slot). This case
covers zero, sign-bit and mixed payloads and checks that the sentinel word
past the three copied words is untouched, against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct

CASES = [
    (0x00000000, 0x00000000, 0x00000000),
    (0x00000001, 0x00000002, 0x00000003),
    (0xFFFFFFFF, 0x80000000, 0x7FFFFFFF),
    (0x3F800000, 0x40490FDB, 0xC2C80000),
]

FILLER = 0xDEADBEEF
SENTINEL = 0xA5A5A5A5


def _setup_for(words, seen):
    src_data = struct.pack("<III", *words)

    def _setup(h):
        source = h.alloc(src_data)
        target = h.alloc(struct.pack("<IIII", FILLER, FILLER, FILLER, SENTINEL))
        slot = h.alloc(struct.pack("<I", target))
        seen.append(target)
        return [source, slot]

    return _setup


def test_ParamReal32x3_Copy(h) -> None:
    for words in CASES:
        seen: list[int] = []
        h.check("ParamReal32x3_Copy", setup=_setup_for(words, seen))
        target = seen[0]
        copied = struct.unpack("<IIII", h.emu.read(target, 16))
        assert copied == (*words, SENTINEL), (
            f"words={words}: target={copied}, expected {(*words, SENTINEL)}"
        )
