"""Dedicated differential test for Anim_GetPosKeyCount (retail VA 0x004D7020).

Exactly one src function under test: Anim_GetPosKeyCount
(src/anim/Anim_GetPosKeyCount.c). Retail indexes the skeleton table at 0xA538F4 with
stride 0x28 by the first argument, takes the track pointer at skeleton + second argument
* 4, loads the key list pointer the track holds at +8 and returns the key count its first
word carries.

The fixture seeds skeleton index 1 and track index 1 as well as the zero pair, so a wrong
stride or track scale shows up as a mismatch rather than agreeing at offset zero.
"""
from __future__ import annotations

import struct

SKELETON_TABLE = 0x00A538F4
SKELETON = 0x00B00000
TRACK = 0x00B01000
KEYS = 0x00B02000


def _check(h, skeleton_index: int, track_index: int, key_count: int):
    skeleton = bytearray(0x20)
    struct.pack_into("<I", skeleton, track_index * 4, TRACK)
    track = bytearray(0x10)
    struct.pack_into("<I", track, 8, KEYS)
    table_slot = SKELETON_TABLE + skeleton_index * 0x28
    mem = {
        table_slot: struct.pack("<I", SKELETON),
        SKELETON: bytes(skeleton),
        TRACK: bytes(track),
        KEYS: struct.pack("<II", key_count, 0),
    }
    return h.check(
        "Anim_GetPosKeyCount",
        [skeleton_index, track_index],
        mem=mem,
        watch={table_slot: 4, SKELETON: 0x20, TRACK: 0x10, KEYS: 8},
    )


def test_Anim_GetPosKeyCount_non_zero_indices(h) -> None:
    assert _check(h, 1, 1, 7).eax == 7


def test_Anim_GetPosKeyCount_zero_pair(h) -> None:
    assert _check(h, 0, 0, 3).eax == 3
