"""Dedicated differential test for SymbolTable_Find (retail VA 0x004C04B0).

Exactly one src function under test: SymbolTable_Find (src/script/SymbolTable_Find.c).
Retail hashes the name with the table's bucket count, reads the bucket head at
table->buckets + hash*12, and walks the 12-byte node chain comparing the node name at
node+8. The last node of a chain (its next word is zero) is never compared; a miss
writes zero through the out pointer and returns 0.
"""
from __future__ import annotations

import struct

TABLE = 0x00B00000
BUCKETS = 0x00B01000
NODE1 = 0x00B02000
NODE2 = 0x00B03000
NODE3 = 0x00B04000
NAME1 = 0x00B05000
NAME2 = 0x00B05100
NAME3 = 0x00B05200
OUT = 0x00B06000
SEARCH = 0x00B07000


def _mem(nodes, search: bytes, count=1):
    bucket = struct.pack("<III", nodes[0][0] if nodes else 0, 0, 0)
    mem = {
        TABLE: struct.pack("<II", BUCKETS, count),
        BUCKETS: bucket,
        OUT: struct.pack("<I", 0xDEADBEEF),
        SEARCH: search + b"\x00",
    }
    for addr, nxt, name_addr, name in nodes:
        mem[addr] = struct.pack("<III", nxt, 0, name_addr)
        mem[name_addr] = name + b"\x00"
    return mem


def _nodes():
    return [(NODE1, NODE2, NAME1, b"alpha"), (NODE2, NODE3, NAME2, b"beta"),
            (NODE3, 0, NAME3, b"gamma")]


def test_SymbolTable_Find_first_node(h) -> None:
    res = h.check("SymbolTable_Find", [TABLE, OUT, SEARCH], mem=_mem(_nodes(), b"alpha"),
                  watch={OUT: 4})
    assert (res.eax & 0xFF) == 1


def test_SymbolTable_Find_second_node(h) -> None:
    res = h.check("SymbolTable_Find", [TABLE, OUT, SEARCH], mem=_mem(_nodes(), b"beta"),
                  watch={OUT: 4})
    assert (res.eax & 0xFF) == 1


def test_SymbolTable_Find_miss_and_short_chain(h) -> None:
    res = h.check("SymbolTable_Find", [TABLE, OUT, SEARCH], mem=_mem(_nodes(), b"delta"),
                  watch={OUT: 4})
    assert (res.eax & 0xFF) == 0
    single = [(NODE1, 0, NAME1, b"alpha")]
    res = h.check("SymbolTable_Find", [TABLE, OUT, SEARCH], mem=_mem(single, b"alpha"),
                  watch={OUT: 4})
    assert (res.eax & 0xFF) == 0
