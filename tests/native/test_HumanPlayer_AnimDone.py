"""Dedicated differential test for HumanPlayer_AnimDone (retail VA 0x00489F50).

Exactly one src function under test: ``HumanPlayer_AnimDone``
(src/human/HumanPlayer_AnimDone.c). Chases human -> view (+0x4EC) -> anim
state (+0x70) -> flags word (+4) and returns whether bit 0x100 is set.
This case builds the three-level object graph in guest memory and sweeps
flags values around the tested bit (0, 0x100, 0x1FF, 0x0FF, 0xFFFFFFFF)
against US retail through igi1 DIFF + Unicorn, comparing eax and the
watched objects.
"""
from __future__ import annotations

import struct

HUMAN_SIZE = 0x500
VIEW_OFFSET = 0x4EC
VIEW_SIZE = 0x80
ANIM_OFFSET = 0x70
ANIM_SIZE = 8
FLAGS = (0, 0x100, 0x1FF, 0x0FF, 0xFFFFFFFF, 0x80000100)


def test_HumanPlayer_AnimDone(h) -> None:
    for flags in FLAGS:
        def _setup(h, flags=flags):
            anim = h.alloc(struct.pack("<2I", 0xDEADBEEF, flags))
            view = bytearray([0x5A]) * VIEW_SIZE
            struct.pack_into("<I", view, ANIM_OFFSET, anim)
            human = bytearray([0x3C]) * HUMAN_SIZE
            struct.pack_into("<I", human, VIEW_OFFSET, h.alloc(bytes(view)))
            return [h.alloc(bytes(human))]

        res = h.check("HumanPlayer_AnimDone", setup=_setup)
        expected = 1 if flags & 0x100 else 0
        assert (res.eax & 0xFF) == expected, (
            f"flags={flags:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected}"
        )
