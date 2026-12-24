"""Dedicated differential test for ParamTable_New (US retail VA 0x004F1950).

Retail allocates max*0x10+0xc bytes through Mem_Alloc, stores the capacity at +4, clears
the count at +0 and points the data cursor at +0xc, then returns the allocation in eax
(`call 0x4b0c60; add esp, 8; ...; ret`). The recovered body discarded that pointer and
returned NULL; it now returns the allocation. Both sides allocate from their own heap, so
eax is a different address per side and the test asserts the block's contents instead.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

CAPACITY = 8


def test_ParamTable_New_returns_the_new_table(h) -> None:
    result = h.check("ParamTable_New", args=[CAPACITY], check_eax=False, import_stubs=HEAP_IMPORT_STUBS)
    assert result.eax != 0, "the new table's address must be returned, not NULL"
    count, capacity, cursor = struct.unpack("<3I", h.emu.read(result.eax, 12))
    assert count == 0, "the entry count at +0 must start at zero"
    assert capacity == CAPACITY, "the capacity at +4 must be the requested one"
    assert cursor == (result.eax + 0xC) & 0xFFFFFFFF, "the data cursor at +8 must point past the header"
