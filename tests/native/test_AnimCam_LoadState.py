"""Dedicated differential test for AnimCam_LoadState (retail VA 0x0052A1F0).

Exactly one src function under test: AnimCam_LoadState (src/anim/AnimCam_LoadState.c).
Retail takes the source guest pointer from the caller's message slot, and copies 0x2a
dwords from it to animCam+0x100 (rep movsd).

The fixture seeds a 0xa8-byte pattern at the source address and asserts the block landed
at animCam+0x100, with a second pattern to prove the direction and length.
"""
from __future__ import annotations

import struct

ANIM = 0x00B00000
MSG = 0x00B10000
SOURCE = 0x00B20000
WORDS = 0x2A
ANIM_SIZE = 0x100 + WORDS * 4


def test_AnimCam_LoadState_copies_block(h) -> None:
    for seed in (0, 0x5A):
        source = bytes(((index * 7 + seed) & 0xFF) for index in range(WORDS * 4))
        anim = bytearray(ANIM_SIZE)
        h.check(
            "AnimCam_LoadState",
            [ANIM, MSG],
            mem={
                ANIM: bytes(anim),
                MSG: struct.pack("<I", SOURCE),
                SOURCE: source,
            },
            watch={ANIM: ANIM_SIZE, MSG: 4, SOURCE: WORDS * 4},
        )
        assert h.emu.read(ANIM + 0x100, WORDS * 4) == source, "the copied block differs"
        assert h.emu.read(ANIM, 0x100) == bytes(0x100), "the prefix must stay untouched"
