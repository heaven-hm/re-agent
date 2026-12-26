"""Dedicated differential test for TaskEvent_Alloc (US retail VA 0x004017C0).

Source under test: src/qtask/TaskEvent_Alloc.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail scans the 6-byte event records from slot 0x20 (`mov dx, word [esp+4]` reads the
type as a 16-bit word), writes the type word and marks the record used. The recovered
signature declares `uint16_t type` and the read is registered in
tools/narrow_param_verified.txt.
"""
from __future__ import annotations

import struct

BASE = 0x0054F930
STRIDE = 6
FIRST_SLOT = 0x20


def test_TaskEvent_Alloc_returns_the_first_free_slot(h) -> None:
    result = h.check("TaskEvent_Alloc", [0x2345],
                     mem={BASE + STRIDE * FIRST_SLOT: bytes(STRIDE)},
                     watch={BASE + STRIDE * FIRST_SLOT: STRIDE})
    assert result.eax == FIRST_SLOT, f"slot must be {FIRST_SLOT:#x}, got {result.eax:#x}"
    entry = h.emu.read(BASE + STRIDE * FIRST_SLOT, STRIDE)
    type_word, used, flag = struct.unpack_from("<HBB", entry)
    assert (type_word, used, flag) == (0x2345, 1, 1), f"record {(type_word, used, flag)}"


def test_TaskEvent_Alloc_skips_a_used_slot_and_truncates_the_type(h) -> None:
    mem = {BASE + STRIDE * FIRST_SLOT: b"\x00\x00\x01" + bytes(STRIDE - 3),
           BASE + STRIDE * (FIRST_SLOT + 1): bytes(STRIDE)}
    result = h.check("TaskEvent_Alloc", [0x12345], mem=mem,
                     watch={BASE + STRIDE * FIRST_SLOT: 2 * STRIDE})
    assert result.eax == FIRST_SLOT + 1, f"slot must be {FIRST_SLOT + 1:#x}, got {result.eax:#x}"
    entry = h.emu.read(BASE + STRIDE * (FIRST_SLOT + 1), STRIDE)
    type_word, used, flag = struct.unpack_from("<HBB", entry)
    assert (type_word, used, flag) == (0x2345, 1, 1), f"record {(type_word, used, flag)}"
