"""Focused Unicorn fixtures for chunk handlers."""
from __future__ import annotations

import struct


def _chunk_buffer(h, *, id=0x1111, size=0x2222, align=0x3333, next=0, form=0x4444) -> int:
    addr = h.alloc(0x14)
    h.write(addr, struct.pack("<5I", id, size, align, next, form))
    return addr


def test_chunk_id(h) -> None:
    def setup(h):
        return [_chunk_buffer(h)]

    h.check("Chunk_Id", setup=setup)


def test_chunk_id_null(h) -> None:
    h.check("Chunk_Id", args=[0])


def test_chunk_form_type(h) -> None:
    def setup(h):
        return [_chunk_buffer(h)]

    h.check("Chunk_FormType", setup=setup)


def test_chunk_form_type_null(h) -> None:
    h.check("Chunk_FormType", args=[0])


def test_chunk_next(h) -> None:
    def setup(h):
        first = _chunk_buffer(h, next=0x14)
        second = _chunk_buffer(h)
        return [first]

    h.check("Chunk_Next", setup=setup)


def test_chunk_next_null(h) -> None:
    h.check("Chunk_Next", args=[0])


def test_chunk_get_info(h) -> None:
    def setup(h):
        out_size = h.alloc(4)
        out_align = h.alloc(4)
        c = _chunk_buffer(h, size=0xAAAA, align=0xBBBB)
        return [out_size, out_align, c]

    h.check("Chunk_GetInfo", setup=setup)


def test_chunk_find(h) -> None:
    def setup(h):
        buf = h.alloc(0x28)
        first = struct.pack("<5I", 0x1111, 0, 0, 0x14, 0)
        second = struct.pack("<5I", 0x2222, 0, 0, 0, 0)
        h.write(buf, first + second)
        return [buf, 0x2222]

    h.check("Chunk_Find", setup=setup)


def test_chunk_find_missing(h) -> None:
    def setup(h):
        buf = h.alloc(0x28)
        first = struct.pack("<5I", 0x1111, 0, 0, 0x14, 0)
        second = struct.pack("<5I", 0x2222, 0, 0, 0, 0)
        h.write(buf, first + second)
        return [buf, 0x3333]

    h.check("Chunk_Find", setup=setup)
