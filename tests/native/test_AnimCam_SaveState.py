"""Dedicated differential test for AnimCam_SaveState (retail VA 0x0052A1D0).

Exactly one src function under test: AnimCam_SaveState (src/anim/AnimCam_SaveState.c).
Retail takes the destination guest pointer from the caller's message slot, and copies
0x2a dwords from animCam+0x100 to it (rep movsd) - the mirror of AnimCam_LoadState.

The fixture seeds a 0xa8-byte pattern at animCam+0x100 and asserts it landed at the
destination, with a second pattern to prove the length.
"""
from __future__ import annotations

import struct

ANIM = 0x00B00000
MSG = 0x00B10000
DESTINATION = 0x00B20000
WORDS = 0x2A
ANIM_SIZE = 0x100 + WORDS * 4


def test_AnimCam_SaveState_copies_block(h) -> None:
    for seed in (0, 0x5A):
        block = bytes(((index * 11 + seed) & 0xFF) for index in range(WORDS * 4))
        anim = bytearray(ANIM_SIZE)
        anim[0x100:0x100 + WORDS * 4] = block
        h.check(
            "AnimCam_SaveState",
            [ANIM, MSG],
            mem={
                ANIM: bytes(anim),
                MSG: struct.pack("<I", DESTINATION),
                DESTINATION: bytes(WORDS * 4),
            },
            watch={ANIM: ANIM_SIZE, MSG: 4, DESTINATION: WORDS * 4},
        )
        assert h.emu.read(DESTINATION, WORDS * 4) == block, "the saved block differs"
