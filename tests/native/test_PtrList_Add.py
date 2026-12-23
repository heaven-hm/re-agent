"""Dedicated differential test for PtrList_Add (retail VA 0x004B7430).

Exactly one src function under test: ``PtrList_Add`` (src/misc/PtrList_Add.c).
Appends the guest address of ``dataPtr`` to the list's items array, bumps the
count at offset 0x08, and returns the previous count as the item index. This
case covers the first, a middle, and the last slot of an eight-slot list
against US retail through igi1 DIFF + Unicorn, comparing eax and the list
header/items.
"""
from __future__ import annotations

import struct

HEADER_SIZE = 0x14
SLOTS = 8


def _setup_for(count, seen):
    def _setup(h):
        data = h.alloc(struct.pack("<I", 0xCAFEBABE))
        blob = (
            struct.pack("<IIIII", 0x11111111, 0x22222222, count, SLOTS, 0x33333333)
            + bytes(4 * SLOTS)
        )
        ptr_list = h.alloc(blob)
        seen.append((ptr_list, data))
        return [ptr_list, data]

    return _setup


def test_PtrList_Add(h) -> None:
    for count in (0, 1, SLOTS - 1):
        seen: list[tuple[int, int]] = []
        res = h.check("PtrList_Add", setup=_setup_for(count, seen))
        ptr_list, data = seen[0]
        assert (res.eax & 0xFFFFFFFF) == count, (
            f"count={count}: returned index {res.eax & 0xFFFFFFFF}, expected {count}"
        )
        new_count = struct.unpack("<i", h.emu.read(ptr_list + 0x08, 4))[0]
        assert new_count == count + 1, f"count field={new_count}, expected {count + 1}"
        slot = struct.unpack("<I", h.emu.read(ptr_list + HEADER_SIZE + count * 4, 4))[0]
        assert slot == data, f"items[{count}]={slot:#x}, expected {data:#x}"
