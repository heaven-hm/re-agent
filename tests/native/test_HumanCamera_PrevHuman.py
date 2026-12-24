"""Dedicated differential test for HumanCamera_PrevHuman (retail VA 0x004829A0).

Exactly one src function under test: HumanCamera_PrevHuman
(src/human/HumanCamera_PrevHuman.c). Retail decrements the camera's slot index at
camera+0x118 and scans the 128-entry camera table at 0x005C1188 (8-byte slots: dword
pointer at +0, flag byte at +5) backwards, wrapping a negative index by +128 slots; the
first flagged slot with a non-zero object is stored at camera+0x68 with its wrapped slot
at camera+0x118. When 128 slots carry no match the original index is restored.
"""
from __future__ import annotations

import struct

TABLE = 0x005C1188
HUMAN = 0x00B00000
OTHER_HUMAN = 0x00B01000
CAMERA = 0x00C00000
SLOT_STRIDE = 8
SENTINEL = 0xDEADBEEF


def _table(entries: dict[int, int]) -> bytes:
    data = bytearray(128 * SLOT_STRIDE)
    for slot_index, human_address in entries.items():
        struct.pack_into("<I", data, slot_index * SLOT_STRIDE, human_address)
        data[slot_index * SLOT_STRIDE + 5] = 1
    return bytes(data)


def _camera(previous_index: int) -> bytes:
    camera = bytearray(0x200)
    struct.pack_into("<I", camera, 0x68, SENTINEL)
    struct.pack_into("<i", camera, 0x118, previous_index)
    return bytes(camera)


def _check(h, previous_index: int, entries: dict[int, int]) -> None:
    mem = {
        TABLE: _table(entries),
        HUMAN: struct.pack("<II", 1, 0),
        OTHER_HUMAN: struct.pack("<II", 1, 0),
        CAMERA: _camera(previous_index),
    }
    h.check("HumanCamera_PrevHuman", [CAMERA], mem=mem, watch={CAMERA: 0x200, TABLE: 0x400})


def test_HumanCamera_PrevHuman_previous_slot(h) -> None:
    _check(h, 2, {1: HUMAN})


def test_HumanCamera_PrevHuman_wraps_below_zero(h) -> None:
    _check(h, 0, {127: HUMAN})


def test_HumanCamera_PrevHuman_no_match_restores_index(h) -> None:
    _check(h, 5, {})


def test_HumanCamera_PrevHuman_skips_unflagged_slots(h) -> None:
    _check(h, 10, {7: HUMAN})


def test_HumanCamera_PrevHuman_takes_the_nearest_slot(h) -> None:
    _check(h, 1, {0: HUMAN, 127: OTHER_HUMAN})
