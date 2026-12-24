"""Dedicated differential test for AIDetection_AddMaskType (US retail VA 0x00489640).

The mask-type table at 0x005C8AC4 holds 32 16-bit entries, free slots marked
0x0181. Retail stores the type in the first free slot and returns `1 << index`
(`mov eax,1; shl eax,cl`); a full table warns and returns 0. The full-table path
would non-terminate only in the body's warning callee, so the fixture exercises the
found-slot path only. The recovered body matches; the narrow read is recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TABLE = 0x005C8AC4
ENTRIES = 32
FREE = 0x0181


def _table_with_free_at(slot: int) -> bytes:
    values = [0x0001] * ENTRIES
    values[slot] = FREE
    return b"".join(struct.pack("<H", value) for value in values)


def test_AIDetection_AddMaskType_uses_the_first_free_slot(h) -> None:
    for slot in (0, 2, 31):
        result = h.check("AIDetection_AddMaskType", [0x0777],
                         mem={TABLE: _table_with_free_at(slot)}, watch={TABLE: ENTRIES * 2})
        assert result.eax == 1 << slot, f"slot {slot}: eax={result.eax:#x}"
        stored = struct.unpack("<H", h.emu.read(TABLE + slot * 2, 2))[0]
        assert stored == 0x0777, f"slot {slot} must hold 0x0777, got {stored:#x}"
