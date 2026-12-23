"""Dedicated differential test for Lexer_Init (retail VA 0x004C0200).

Exactly one src function under test: ``Lexer_Init``
(src/script/Lexer_Init.c). Initialises a Lexer header: word 0 = reader,
word 7 = input buffer, word 0xB = buffer size, word 4 = header + 8,
word 2 = header + 0xC, word 3 = 0, leaving every other word untouched.
This case seeds the 0x10-word header with sentinels (so untouched words
cannot pass by accident) and sweeps boundary reader/buffer/size values
against US retail through igi1 DIFF + Unicorn, comparing eax and the whole
header.
"""
from __future__ import annotations

import pytest

import struct

HEADER_WORDS = 16
SENTINEL = 0xA5A5A5A5
CASES = (
    (0, 0, 0),
    (1, 0x1000, 2),
    (0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF),
    (0x12345678, 0x00401000, 0x8000),
)


def test_Lexer_Init(h) -> None:
    if not h.emu.has_func("Lexer_Init"):
        pytest.skip("Lexer_Init not in active table (catalog/rejected)")
    for reader, buffer, bufsize in CASES:
        state: dict[str, int] = {}

        def _setup(h, reader=reader, buffer=buffer, bufsize=bufsize, state=state):
            header = h.alloc(struct.pack(f"<{HEADER_WORDS}I", *([SENTINEL] * HEADER_WORDS)))
            state["header"] = header
            return [header, reader, buffer, bufsize]

        h.check("Lexer_Init", setup=_setup)
        header = state["header"]
        words = struct.unpack(f"<{HEADER_WORDS}I", h.emu.read(header, HEADER_WORDS * 4))
        expected = [SENTINEL] * HEADER_WORDS
        expected[0] = reader
        expected[7] = buffer
        expected[0xB] = bufsize
        expected[4] = (header + 8) & 0xFFFFFFFF
        expected[2] = (header + 0xC) & 0xFFFFFFFF
        expected[3] = 0
        assert words == tuple(expected), (
            f"reader={reader:#x} buffer={buffer:#x} size={bufsize:#x}: "
            f"header={tuple(hex(w) for w in words)}"
        )
