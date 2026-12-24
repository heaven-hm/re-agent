"""Dedicated differential test for HumanCamera_NextHuman (retail VA 0x00482930).

Exactly one src function under test: HumanCamera_NextHuman
(src/human/HumanCamera_NextHuman.c). Retail increments the camera's slot index at
camera+0x118 and scans the 128-entry camera table at 0x005C1188 (8-byte slots: dword
pointer at +0, flag byte at +5) from that index, wrapping modulo 128; the first flagged
slot with a non-zero object is stored at camera+0x68 with its masked slot at
camera+0x118. When 128 slots carry no match the original index is restored.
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
    h.check("HumanCamera_NextHuman", [CAMERA], mem=mem, watch={CAMERA: 0x200, TABLE: 0x400})


def test_HumanCamera_NextHuman_next_slot(h) -> None:
    _check(h, 0, {1: HUMAN})


def test_HumanCamera_NextHuman_wraps_at_128(h) -> None:
    _check(h, 127, {0: HUMAN})


def test_HumanCamera_NextHuman_no_match_restores_index(h) -> None:
    _check(h, 5, {})


def test_HumanCamera_NextHuman_skips_unflagged_slots(h) -> None:
    _check(h, 10, {12: HUMAN})


def test_HumanCamera_NextHuman_takes_the_nearest_slot(h) -> None:
    _check(h, 0, {1: HUMAN, 2: OTHER_HUMAN})
