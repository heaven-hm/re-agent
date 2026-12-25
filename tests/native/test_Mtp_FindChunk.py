"""Dedicated differential test for Mtp_FindChunk (retail VA 0x004CEAA0).

Exactly one src function under test: Mtp_FindChunk (src/misc/Mtp_FindChunk.c). Retail reads a
chunk table whose header word at file+4 and whose chunk ids and sizes are byte-swapped: it
returns the chunk data pointer for the matching id, writes the byte-swapped chunk size through
the optional size pointer, and stops when the next entry would pass the file's total size.

The fixture seeds a two-chunk file and asks for the first id, the second id and an absent id.
"""
from __future__ import annotations

import struct

FILE = 0x00B00000
SIZE_OUT = 0x00B02000
FIRST_ID = 0x11223344
SECOND_ID = 0x55667788
FIRST_SIZE = 0x20
SECOND_SIZE = 0x10


def _swap32(value: int) -> int:
    return struct.unpack("<I", struct.pack(">I", value))[0]


def _check(h, item_id: int, with_size: bool):
    total = 0x50
    header = bytearray(total + 0x10)
    struct.pack_into("<I", header, 0, 0x4D545031)
    struct.pack_into("<I", header, 4, _swap32(total))
    first_entry = 0x0C
    struct.pack_into("<II", header, first_entry, _swap32(FIRST_ID), _swap32(FIRST_SIZE))
    second_entry = first_entry + FIRST_SIZE + 8
    struct.pack_into("<II", header, second_entry, _swap32(SECOND_ID), _swap32(SECOND_SIZE))
    mem = {FILE: bytes(header)}
    watch = {FILE: total + 0x10}
    args = [FILE, item_id, 0]
    if with_size:
        mem[SIZE_OUT] = struct.pack("<I", 0xdeadbeef)
        watch[SIZE_OUT] = 4
        args = [FILE, item_id, SIZE_OUT]
    return h.check("Mtp_FindChunk", args, mem=mem, watch=watch)


def test_Mtp_FindChunk_first_chunk(h) -> None:
    _check(h, FIRST_ID, with_size=True)


def test_Mtp_FindChunk_second_chunk(h) -> None:
    _check(h, SECOND_ID, with_size=True)


def test_Mtp_FindChunk_absent_chunk(h) -> None:
    _check(h, 0x01020304, with_size=False)
