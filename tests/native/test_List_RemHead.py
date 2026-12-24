"""Dedicated differential test for List_RemHead (retail VA 0x004AF930).

Exactly one src function under test: List_RemHead (src/list/List_RemHead.c). The list's
head slot is at list+0 and the sentinel at list+4. Retail returns the sentinel address as
null when the head equals list+4, otherwise unlinks the head and returns it.

The fixture covers the empty list and a two-node list, asserting the list slot, the
successor's back pointer and the cleared node.
"""
from __future__ import annotations

import struct

LIST = 0x00B00000
FIRST = 0x00B01000
NEXT = 0x00B02000


def test_List_RemHead_empty(h) -> None:
    listing = struct.pack("<I", LIST + 4)
    result = h.check(
        "List_RemHead",
        [LIST],
        mem={LIST: listing},
        watch={LIST: 4},
    )
    assert result.eax == 0, f"an empty list must yield 0, eax={result.eax:#x}"


def test_List_RemHead_non_empty(h) -> None:
    mem = {
        LIST: struct.pack("<I", FIRST),
        FIRST: struct.pack("<II", NEXT, LIST + 4),
        NEXT: struct.pack("<II", 0, FIRST),
    }
    result = h.check(
        "List_RemHead",
        [LIST],
        mem=mem,
        watch={LIST: 4, FIRST: 8, NEXT: 8},
    )
    assert result.eax == FIRST, f"eax={result.eax:#x}, expected {FIRST:#x}"
    assert int.from_bytes(h.emu.read(LIST, 4), "little") == NEXT
    assert int.from_bytes(h.emu.read(NEXT + 4, 4), "little") == LIST
    assert h.emu.read(FIRST, 8) == bytes(8)
