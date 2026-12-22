"""Dedicated differential test for Sprite_Height.

Exactly one src function under test: ``Sprite_Height``
(src/render/Sprite_Height.c, retail VA 0x004B6D00). It walks Sprite (frames
pointer at 0x08, uint16 nframes at 0x14) and returns ``frames[nframes].h``
sign-extended from int16. The harness allocates the sprite and a frames array
with distinct sentinel heights, so eax and every buffer are compared against US
retail through igi1 DIFF + Unicorn. Cases select different frame indices and
boundary heights (0, 5, -1, 0x7FFF, -32768).
"""
from __future__ import annotations

import struct

SPRITE_SIZE = 0x18
FRAME_SIZE = 0x24
H_OFFSET = 0x0E


def test_Sprite_Height(h) -> None:
    for nframes, height in ((0, 0), (0, 5), (1, -1), (2, 0x7FFF), (3, -32768)):
        made: dict[str, int] = {}

        def setup(harness, nframes=nframes, height=height, made=made):
            frames_blob = bytearray(FRAME_SIZE * (nframes + 2))
            for i in range(nframes + 2):
                struct.pack_into("<h", frames_blob, i * FRAME_SIZE + H_OFFSET, i * 11 + 1)
            struct.pack_into("<h", frames_blob, nframes * FRAME_SIZE + H_OFFSET, height)
            frames = harness.alloc(bytes(frames_blob))
            sprite_blob = bytearray(SPRITE_SIZE)
            struct.pack_into("<I", sprite_blob, 0x08, frames)
            struct.pack_into("<H", sprite_blob, 0x14, nframes)
            made["sprite"] = harness.alloc(bytes(sprite_blob))
            return [made["sprite"]]

        res = h.check("Sprite_Height", setup=setup)
        assert (res.eax & 0xFFFFFFFF) == (height & 0xFFFFFFFF), (
            f"nframes={nframes}: eax={res.eax & 0xFFFFFFFF:#x}, height={height}"
        )
