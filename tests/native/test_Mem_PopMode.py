"""Dedicated differential test for Mem_PopMode (retail VA 0x004B0D90).

Exactly one src function under test: ``Mem_PopMode`` (src/mem/Mem_PopMode.c).
Copies one byte from the saved-mode stack at 0x009422E8[depth] into the
current-mode byte at 0x009422FD and increments the depth cursor at
0x00A960E0. This case seeds the surrounding stack (including the byte before
the array) and sweeps negative, zero, and the aliasing depth 0x15 (where the
source byte is the destination itself) against US retail through igi1 DIFF +
Unicorn, comparing the watched bytes.
"""
from __future__ import annotations

import struct

STACK_BASE = 0x009422E8
CURRENT_MODE = 0x009422FD
DEPTH = 0x00A960E0
CONTEXT = 0x009422E0
CONTEXT_LEN = 0x1E  # E0..FD inclusive
STACK_OFFSET = STACK_BASE - CONTEXT

SEED = bytes((index * 7 + 0x30) & 0xFF for index in range(CONTEXT_LEN))
DEPTHS = (-8, -1, 0, 1, 7, 0x14, 0x15)


def test_Mem_PopMode(h) -> None:
    for depth in DEPTHS:
        h.check(
            "Mem_PopMode",
            [],
            mem={CONTEXT: SEED, DEPTH: struct.pack("<i", depth)},
            watch={CONTEXT: CONTEXT_LEN, DEPTH: 4},
        )
        context = h.emu.read(CONTEXT, CONTEXT_LEN)
        expected = bytearray(SEED)
        expected[CURRENT_MODE - CONTEXT] = SEED[STACK_OFFSET + depth]
        assert context == bytes(expected), (
            f"depth={depth}: context={context.hex()}"
        )
        new_depth = struct.unpack("<i", h.emu.read(DEPTH, 4))[0]
        assert new_depth == depth + 1, f"depth={depth}: cursor={new_depth}"
