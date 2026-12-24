"""Dedicated differential test for ModelLod_Find (retail VA 0x004CEE30).

Exactly one src function under test: ModelLod_Find (src/render/ModelLod_Find.c).
Retail reads the list root from 0x00A4EC60, iterates the outer chain at root+0 while
non-empty, and for each entry walks the chain held at root+0x28 comparing the lod name
at node+8. The last node of a chain (next word zero) is never compared.
"""
from __future__ import annotations

import struct

ROOT_PTR = 0x00A4EC60
ROOT = 0x00B00000
ENTRY = 0x00B01000
CHAIN = 0x00B02000
NODE2 = 0x00B03000
NODE3 = 0x00B04000
NAME1 = 0x00B05000
NAME2 = 0x00B05100
NAME3 = 0x00B05200
SEARCH = 0x00B06000


def _mem(search: bytes):
    cx = bytearray(0x30)
    struct.pack_into("<I", cx, 0, ENTRY)
    struct.pack_into("<I", cx, 0x28, CHAIN)
    mem = {
        ROOT_PTR: struct.pack("<I", ROOT),
        ROOT: bytes(cx),
        ENTRY: struct.pack("<I", 0),
        SEARCH: search + b"\x00",
    }
    for addr, nxt, name_addr, name in (
            (CHAIN, NODE2, NAME1, b"lod0"), (NODE2, NODE3, NAME2, b"lod1"),
            (NODE3, 0, NAME3, b"lod2")):
        mem[addr] = struct.pack("<III", nxt, 0, name_addr)
        mem[name_addr] = name + b"\x00"
    return mem


def test_ModelLod_Find_first_node(h) -> None:
    res = h.check("ModelLod_Find", [SEARCH], mem=_mem(b"lod0"))
    assert (res.eax & 0xFFFFFFFF) == CHAIN


def test_ModelLod_Find_second_node(h) -> None:
    res = h.check("ModelLod_Find", [SEARCH], mem=_mem(b"lod1"))
    assert (res.eax & 0xFFFFFFFF) == NODE2


def test_ModelLod_Find_miss(h) -> None:
    res = h.check("ModelLod_Find", [SEARCH], mem=_mem(b"absent"))
    assert res.eax == 0
