"""Dedicated differential test for ParamType_New (US retail VA 0x004F19C0).

Retail scans the 64 parameter-type slots for the first unused one (used flag at 0x00A75928 + i*0x4C,
entry at 0x00A758E0 + i*0x4C), copies the parent's 0x13-dword entry into the new slot when the
parent is not -1, marks the slot used, stores the name, and returns the slot index in eax. The
fixture seeds a full table pattern, occupies the first slots so a non-zero index is chosen, and
sweeps both the parent == -1 and the parent copy path.
"""
from __future__ import annotations

import struct

ENTRY_BASE = 0x00A758E0
USED_BASE = 0x00A75928
SLOT_SIZE = 0x4C
SLOT_COUNT = 0x40
TABLE_SPAN = USED_BASE + SLOT_COUNT * SLOT_SIZE - ENTRY_BASE


def _seed(e, occupied, parent):
    table = bytearray(TABLE_SPAN)
    for i in range(0, TABLE_SPAN, 4):
        struct.pack_into("<I", table, i, 0x11110000 + i)
    for slot in range(SLOT_COUNT):
        struct.pack_into("<I", table, USED_BASE - ENTRY_BASE + slot * SLOT_SIZE, 0)
    for slot in occupied:
        struct.pack_into("<I", table, USED_BASE - ENTRY_BASE + slot * SLOT_SIZE, 1)
    e.write(ENTRY_BASE, bytes(table))


def test_ParamType_New(h) -> None:
    for occupied, parent in (((), -1), ((0,), -1), ((0, 1), -1), ((0, 1), 0), ((0, 1), 1)):
        def setup(e, occupied=occupied, parent=parent):
            _seed(e, occupied, parent)
            return (0x41424344, parent)

        h.check("ParamType_New", setup=setup)
