"""Dedicated differential test for Script_FindSymbol (US retail VA 0x004BAB80).

Retail looks the name up in the script symbol table at US 0x00A43E88 through
SymbolTable_Lookup (`call 0x4c0620; add esp, 0xc; ret`) and returns the looked-up symbol
pointer in eax. The recovered body discarded that result and returned NULL; it now returns
the callee's pointer. The fixture builds a one-bucket symbol table whose entry matches the
queried name, so the lookup returns the symbol entry rather than the not-found path.
"""
from __future__ import annotations

import struct

SYMBOL_TABLE_GLOBAL = 0x00A43E88
BUCKET_COUNT = 4
SYMBOL_NAME = b"Alpha"


def _table_hash(name: bytes, bucket_count: int) -> int:
    value = 0
    for character in name:
        value = (value * 0x20 + character) & 0xFFFFFFFF
    return value % bucket_count


def _setup(h):
    name = h.alloc(SYMBOL_NAME + b"\0")
    out = h.alloc(bytes(8))
    symbol_entry = h.alloc(struct.pack("<III", 0x1111, 0, name))
    buckets = h.alloc(bytes(12 * BUCKET_COUNT))
    table = h.alloc(struct.pack("<II", buckets, BUCKET_COUNT))
    bucket = _table_hash(SYMBOL_NAME, BUCKET_COUNT)
    h.write(buckets + bucket * 12, struct.pack("<II", symbol_entry, 0))
    h.write(SYMBOL_TABLE_GLOBAL, struct.pack("<I", table))
    return [name, out]


def test_Script_FindSymbol_returns_the_looked_up_symbol(h) -> None:
    result = h.check("Script_FindSymbol", setup=_setup)
    assert result.eax != 0, "the matching symbol entry must be returned, not NULL"
