"""Dedicated differential test for Grid_Height (retail VA 0x004B7C20).

Exactly one src function under test: Grid_Height (src/render/Grid_Height.c). Retail is
`push esi; mov esi,[esp+8]; mov eax,[esi+8]; push eax; call Sprite_Height; movsx
ecx, word [esi+6]; imul eax, ecx; pop esi; ret`: the sprite at grid+8 is measured by the
real Sprite_Height native and the result is multiplied by the signed 16-bit height at
grid+6. The frame-height access is the sprite's own layout (frames pointer at +8,
frame count at +0x14, per-frame height at +0xe, stride 0x24), so the fixture seeds a
real sprite rather than faking the callee: the real callee runs on the C11 side.
"""
from __future__ import annotations

import struct

GRID = 0x00B00000
SPRITE = 0x00B01000
FRAMES = 0x00B02000
FRAME_STRIDE = 0x24
FRAME_HEIGHT_OFFSET = 0xE


def _check(h, *, frame_count: int, frame_height: int, grid_height: int):
    grid = bytearray(0x10)
    struct.pack_into("<h", grid, 6, grid_height)
    struct.pack_into("<I", grid, 8, SPRITE)
    sprite = bytearray(0x20)
    struct.pack_into("<I", sprite, 8, FRAMES)
    struct.pack_into("<H", sprite, 0x14, frame_count)
    frames = bytearray(FRAME_STRIDE * (frame_count + 2))
    struct.pack_into(
        "<h", frames, frame_count * FRAME_STRIDE + FRAME_HEIGHT_OFFSET, frame_height
    )
    return h.check(
        "Grid_Height",
        [GRID],
        mem={GRID: bytes(grid), SPRITE: bytes(sprite), FRAMES: bytes(frames)},
        watch={GRID: 0x10, SPRITE: 0x20, FRAMES: len(frames)},
    )


def test_Grid_Height_first_frame(h) -> None:
    result = _check(h, frame_count=0, frame_height=7, grid_height=3)
    assert result.eax == 21, f"eax={result.eax}, expected 21"


def test_Grid_Height_second_frame_and_negative_height(h) -> None:
    result = _check(h, frame_count=1, frame_height=-2, grid_height=5)
    assert result.eax == (-10) & 0xFFFFFFFF, f"eax={result.eax:#x}, expected -10"
