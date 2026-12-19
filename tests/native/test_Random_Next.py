"""Dedicated differential test for Random_Next (retail VA 0x004B4740).

Exactly one src function under test: ``Random_Next`` (src/misc/Random_Next.c).
It advances the three-word { a, b, c } generator state in place and returns
the new a. The default manifest batch only runs zeroed state, so this case
seeds the full 32-bit range (zeros, ones, sign bit, mixed words) against US
retail through igi1 DIFF + Unicorn, comparing eax and the mutated state.
"""
from __future__ import annotations

import struct

SEEDS = [
    (0x00000000, 0x00000000, 0x00000000),
    (0x00000001, 0x00000000, 0x00000000),
    (0x00000000, 0x00000001, 0x00000000),
    (0x00000000, 0x00000000, 0x00000001),
    (0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF),
    (0x80000000, 0x7FFFFFFF, 0x00000001),
    (0xDEADBEEF, 0x12345678, 0x9ABCDEF0),
    (0x12345678, 0x9ABCDEF0, 0x0FEDCBA9),
]


def _expected(seed: tuple[int, int, int]) -> int:
    a, b, c = seed
    value = (c ^ (a >> 7)) & 0xFFFFFFFF
    c = value
    value = (b ^ value) & 0xFFFFFFFF
    b = value
    value = (a + value) & 0xFFFFFFFF
    a = value
    return value


def _setup_for(seed: tuple[int, int, int]):
    data = struct.pack("<III", *seed)

    def _setup(h):
        return [h.alloc(data)]

    return _setup


def test_Random_Next(h) -> None:
    for seed in SEEDS:
        res = h.check("Random_Next", setup=_setup_for(seed))
        expected = _expected(seed)
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"seed={seed}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
