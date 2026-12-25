"""Dedicated differential test for Mtp_FindChunk (US retail VA 0x004CEAA0).

The MTP file starts with a size dword and a 0xC-byte header; chunks follow from offset 0xC as a
big-endian (byte-swapped on disk) id, a byte-swapped size and padded payload. Retail walks the
chunks, returning the pointer to the chunk payload and storing the plain size in *uintPtr when the
id matches, and NULL when the walk runs past the declared file size. The fixture builds a two-chunk
file and sweeps a hit on each chunk, a miss and a NULL size pointer against US retail through igi1
DIFF + Unicorn.
"""
from __future__ import annotations

import struct


def _swap(value: int) -> int:
    return struct.unpack("<I", struct.pack(">I", value & 0xFFFFFFFF))[0]


def _file() -> bytes:
    blob = bytearray(0x40)
    struct.pack_into("<I", blob, 4, _swap(0x30))
    struct.pack_into("<II", blob, 0x0C, _swap(0x11111111), _swap(4))
    blob[0x14:0x18] = b"WXYZ"
    struct.pack_into("<II", blob, 0x18, _swap(0x22222222), _swap(8))
    blob[0x20:0x28] = b"01234567"
    return bytes(blob)


def test_Mtp_FindChunk(h) -> None:
    for chunk_id in (0x11111111, 0x22222222, 0x33333333):
        for with_size in (True, False):
            def setup(e, chunk_id=chunk_id, with_size=with_size):
                data = e.alloc(_file())
                size = e.alloc(struct.pack("<I", 0xEEEEEEEE)) if with_size else 0
                return (data, chunk_id, size)

            h.check("Mtp_FindChunk", setup=setup)
