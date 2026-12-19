"""Dedicated differential test for MenuWindow_GetSize (retail VA 0x00424400).

Exactly one src function under test: ``MenuWindow_GetSize``
(src/menu/MenuWindow_GetSize.c). It writes 1 to ``childSize[0]`` and copies the
two 32-bit MenuWindow words at offsets 0x28 and 0x2C into ``childSize + 4`` and
``childSize + 8``. This case builds a realistically sized MenuWindow image with
boundary values in those words, fills the out struct with sentinels, and
compares against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

WINDOW_SIZE = 0x60
FIELD_OFFSETS = (0x28, 0x2C)
SENTINEL = 0xA5A5A5A5
CASES = [
    (0x00000000, 0x00000000),
    (0x00000001, 0xFFFFFFFF),
    (0x7FFFFFFF, 0x80000000),
    (0x00000280, 0x000001E0),  # plausible 640x480 dimensions
]


def _window_blob(first: int, second: int) -> bytes:
    blob = bytearray([0x5A]) * WINDOW_SIZE
    struct.pack_into("<I", blob, FIELD_OFFSETS[0], first)
    struct.pack_into("<I", blob, FIELD_OFFSETS[1], second)
    return bytes(blob)


def test_MenuWindow_GetSize(h) -> None:
    for first, second in CASES:
        made: dict[str, int] = {}

        def setup(harness, first=first, second=second, made=made):
            window = harness.alloc(_window_blob(first, second))
            child = harness.alloc(struct.pack("<III", SENTINEL, SENTINEL, SENTINEL))
            made.update(window=window, child=child)
            return [window, child]

        h.check("MenuWindow_GetSize", setup=setup)
        raw = h.emu.read(made["child"], 12)
        kind = raw[0]
        copied = struct.unpack("<II", raw[4:12])
        assert kind == 1, f"childSize[0]={kind}, expected 1"
        assert copied == (first, second), (
            f"childSize fields={copied}, expected {(first, second)}"
        )
