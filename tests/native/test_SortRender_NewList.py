"""Dedicated differential test for SortRender_NewList (US retail VA 0x004B7330).

Retail allocates capacity*0xc+8 bytes through Mem_Alloc, stores the capacity at +4 and
clears the count at +0, then returns the allocation in eax (`call 0x4b0c60; add esp, 8;
...; ret`). The recovered body discarded that pointer and returned NULL; it now returns
the allocation. Both sides allocate from their own heap, so eax is a different address per
side and the test asserts the block's contents instead.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

CAPACITY = 8


def test_SortRender_NewList_returns_the_new_list(h) -> None:
    result = h.check("SortRender_NewList", args=[CAPACITY], check_eax=False, import_stubs=HEAP_IMPORT_STUBS)
    assert result.eax != 0, "the new list's address must be returned, not NULL"
    count, capacity = struct.unpack("<2I", h.emu.read(result.eax, 8))
    assert count == 0, "the entry count at +0 must start at zero"
    assert capacity == CAPACITY, "the capacity at +4 must be the requested one"
