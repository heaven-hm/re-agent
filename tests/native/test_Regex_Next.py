"""Dedicated differential test for Regex_Next (retail VA 0x004B07A0).

Exactly one src function under test: ``Regex_Next`` (src/script/Regex_Next.c).
Reads a 32-bit field from match node ``param2`` (stride 0x14) of the array at
``param1``: offset 0x10 when ``param3`` is 0, offset 0xC otherwise; negative
``param2`` returns 0xFFFFFFFF. This case fills a 0x100-byte node array with a
nonzero pattern and sweeps valid indices, both field selectors, and negative
indices against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

import struct

NODE_ARRAY = 0x100
STRIDE = 0x14
CAPTURE = 0x0C
VALUE = 0x10
INDICES = (0, 1, 2, 5, 10)
SELECTORS = (0, 1, 2, -1)
NEGATIVE_INDICES = (-1, -2, -0x80000000)

DATA = bytes((i * 9 + 0x13) & 0xFF for i in range(NODE_ARRAY))
WORDS = struct.unpack(f"<{NODE_ARRAY // 4}I", DATA)


def _make_setup(index: int, selector: int):
    def _setup(h):
        return [h.alloc(DATA), index, selector]

    return _setup


def test_Regex_Next(h) -> None:
    for index in INDICES:
        for selector in SELECTORS:
            res = h.check("Regex_Next", setup=_make_setup(index, selector))
            field = VALUE if selector == 0 else CAPTURE
            expected = WORDS[(field + index * STRIDE) // 4]
            assert (res.eax & 0xFFFFFFFF) == expected, (
                f"index={index} selector={selector}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
            )

    for index in NEGATIVE_INDICES:
        for selector in SELECTORS:
            res = h.check("Regex_Next", setup=_make_setup(index, selector))
            assert (res.eax & 0xFFFFFFFF) == 0xFFFFFFFF, (
                f"index={index} selector={selector}: eax={res.eax & 0xFFFFFFFF:#x}"
            )
