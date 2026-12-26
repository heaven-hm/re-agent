"""Dedicated differential test for EditCamera_Create (retail VA 0x00508290).

Exactly one src function under test: EditCamera_Create (src/editcamera/EditCamera_Create.c).
Retail writes the edit camera's default fields (two -1 indices, three enabled bytes, zeroed
vectors and matrices, the unit and half scales) and copies the 23-byte camera-filter literal
at 0x00543E38 over camera+0xa9.

The fixture seeds the camera block with non-zero filler so every store is observable, and
seeds the literal it copies over the tail.
"""
from __future__ import annotations

CAMERA = 0x00C00000
CAMERA_SIZE = 0x100
LITERAL = 0x00543E38
LITERAL_BYTES = b"CAMERAFILTER_TYPE_NONE\x00"


def _check(h):
    mem = {
        CAMERA: bytes([0x5A]) * CAMERA_SIZE,
        LITERAL: LITERAL_BYTES,
    }
    return h.check(
        "EditCamera_Create",
        [CAMERA],
        mem=mem,
        watch={CAMERA: CAMERA_SIZE, LITERAL: len(LITERAL_BYTES)},
    )


def test_EditCamera_Create_sets_default_fields(h) -> None:
    res = _check(h)
    assert res.status == "IDENTICAL"
    camera = h.emu.read(CAMERA, CAMERA_SIZE)
    assert camera[0x94] == 1
    assert camera[0x95] == 1
    assert camera[0x96] == 1
    assert int.from_bytes(camera[0x8C:0x90], "little") == 0xFFFFFFFF
    assert int.from_bytes(camera[0x90:0x94], "little") == 0xFFFFFFFF
    assert int.from_bytes(camera[0x88:0x8C], "little") == 0x3F800000
    assert int.from_bytes(camera[0x98:0x9C], "little") == 0xBF800000
    assert int.from_bytes(camera[0xD0:0xD4], "little") == 0x3F000000
    assert camera[0xA9:0xA9 + len(LITERAL_BYTES)] == LITERAL_BYTES
    assert camera[0xA8] == 0

    # The camera pointer must be the argument that was followed, not a constant.
    shifted = h.check(
        "EditCamera_Create",
        [CAMERA + 0x40],
        mem={CAMERA: bytes([0x5A]) * CAMERA_SIZE, LITERAL: LITERAL_BYTES},
        watch={CAMERA: CAMERA_SIZE},
    )
    assert shifted.status == "IDENTICAL"
    moved = h.emu.read(CAMERA, CAMERA_SIZE)
    assert moved[0x94] == 0x5A
    assert moved[0x40 + 0x94] == 1
