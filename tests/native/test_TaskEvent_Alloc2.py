"""Dedicated differential test for TaskEvent_Alloc2 (US retail VA 0x00401810).

Retail scans the 6-byte event records from slot 0x20 (`ecx = 0x0054F9F2`, the
`used` byte of slot 0x20) and returns the first free slot index, writing the type
word and clearing the second flag. The recovered body matches; the narrow read is
recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

BASE = 0x0054F930
STRIDE = 6
FIRST_SLOT = 0x20


def test_TaskEvent_Alloc2_returns_the_first_free_slot(h) -> None:
    result = h.check("TaskEvent_Alloc2", [0x2345], mem={BASE + STRIDE * FIRST_SLOT: bytes(STRIDE)},
                     watch={BASE + STRIDE * FIRST_SLOT: STRIDE})
    assert result.eax == FIRST_SLOT, f"slot must be {FIRST_SLOT:#x}, got {result.eax:#x}"
    entry = h.emu.read(BASE + STRIDE * FIRST_SLOT, 4)
    type_word, used, flag = struct.unpack("<HBB", entry)
    assert (type_word, used, flag) == (0x2345, 1, 0), f"record {(type_word, used, flag)}"


def test_TaskEvent_Alloc2_skips_a_used_slot(h) -> None:
    mem = {BASE + STRIDE * FIRST_SLOT: b"\x00\x00\x01" + bytes(STRIDE - 3),
           BASE + STRIDE * (FIRST_SLOT + 1): bytes(STRIDE)}
    result = h.check("TaskEvent_Alloc2", [0x2345], mem=mem,
                     watch={BASE + STRIDE * FIRST_SLOT: 2 * STRIDE})
    assert result.eax == FIRST_SLOT + 1, f"slot must be {FIRST_SLOT + 1:#x}, got {result.eax:#x}"
