"""Dedicated differential test for TaskType_Find (US retail VA 0x00401A70).

Retail walks the task-type table from 0x00AF5F05 in 0x30-byte strides: for every entry
whose flag byte at +0x25 is non-zero it compares TaskType_GetName(index) (the name
pointer stored at entry+0) with the queried text and returns the matching index. The
recovered body's pointer local assignment was refused by the bridge; it now goes through
the explicit guest-pointer adapter. The fixture seeds entry zero with a name pointer and
its flag byte so the scan compares a real name.
"""
from __future__ import annotations

import struct

ENTRY_NAME_POINTER = 0x00AF5EE0
ENTRY_FLAG_BYTE = 0x00AF5F05


def _setup(h):
    name = h.alloc(b"TestType\0")
    h.write(ENTRY_NAME_POINTER, struct.pack("<I", name))
    h.write(ENTRY_FLAG_BYTE, b"\x01")
    return [name]


def test_TaskType_Find_returns_the_matching_index(h) -> None:
    result = h.check("TaskType_Find", setup=_setup)
    assert result.eax == 0, "the name seeded in entry zero must resolve to index 0"
