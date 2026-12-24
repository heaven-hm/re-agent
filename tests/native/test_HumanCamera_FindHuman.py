"""Dedicated differential test for HumanCamera_FindHuman (retail VA 0x00482880).

Exactly one src function under test: HumanCamera_FindHuman
(src/human/HumanCamera_FindHuman.c). Retail scans the 128-entry camera list table at
0x005C1188 in 8-byte slots (dword pointer at +0, flag byte at +5); the first flagged slot
whose object has a non-zero first dword is stored at camera+0x68 with its slot index at
camera+0x118. When no slot is flagged both camera fields are left untouched.
"""
from __future__ import annotations

import struct

TABLE = 0x005C1188
HUMAN = 0x00B00000
CAMERA = 0x00C00000
SLOT_STRIDE = 8
SENTINEL = 0xDEADBEEF


def _table(entries: dict[int, int]) -> bytes:
    data = bytearray(128 * SLOT_STRIDE)
    for slot_index, human_address in entries.items():
        struct.pack_into("<I", data, slot_index * SLOT_STRIDE, human_address)
        data[slot_index * SLOT_STRIDE + 5] = 1
    return bytes(data)


def _camera() -> bytes:
    camera = bytearray(0x200)
    struct.pack_into("<I", camera, 0x68, SENTINEL)
    struct.pack_into("<I", camera, 0x118, SENTINEL)
    return bytes(camera)


def _mem(entries: dict[int, int]) -> dict[int, bytes]:
    return {
        TABLE: _table(entries),
        HUMAN: struct.pack("<II", 1, 0),
        CAMERA: _camera(),
    }


def test_HumanCamera_FindHuman_first_slot(h) -> None:
    mem = _mem({0: HUMAN})
    h.check("HumanCamera_FindHuman", [CAMERA], mem=mem, watch={CAMERA: 0x200, TABLE: 0x400})


def test_HumanCamera_FindHuman_skips_unflagged_slots(h) -> None:
    mem = _mem({3: HUMAN})
    h.check("HumanCamera_FindHuman", [CAMERA], mem=mem, watch={CAMERA: 0x200, TABLE: 0x400})


def test_HumanCamera_FindHuman_no_flag(h) -> None:
    mem = _mem({})
    h.check("HumanCamera_FindHuman", [CAMERA], mem=mem, watch={CAMERA: 0x200, TABLE: 0x400})
