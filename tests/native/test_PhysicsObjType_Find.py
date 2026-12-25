"""Dedicated differential test for PhysicsObjType_Find (US retail VA 0x004EE140).

Retail walks the physics-object-type table (count at 0x00A5EFD8, entries 0x00A5EFE0 + index *
0x2D8, the model name at +0x138) comparing each name two bytes at a time, and returns the first
entry whose name is equal. The fixture seeds two entries with distinct names and sweeps an exact
match on each, a non-matching name, a longer name and an empty name against US retail through
igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

COUNT = 0x00A5EFD8
BASE = 0x00A5EFE0
SIZE = 0x2D8
NAME_OFFSET = 0x138
NAMES = ("default", "box")
LOOKUPS = ("default", "box", "sphere", "box-and-more", "")


def _seed(e):
    for index, name in enumerate(NAMES):
        entry = bytearray(SIZE)
        encoded = name.encode("latin-1") + b"\x00"
        entry[NAME_OFFSET:NAME_OFFSET + len(encoded)] = encoded
        e.write(BASE + index * SIZE, bytes(entry))
    e.write(COUNT, struct.pack("<i", len(NAMES)))


def test_PhysicsObjType_Find(h) -> None:
    for lookup in LOOKUPS:
        def setup(e, lookup=lookup):
            _seed(e)
            key = e.alloc(lookup.encode("latin-1") + b"\x00" + b"\xcc" * 8)
            return (key,)

        h.check("PhysicsObjType_Find", setup=setup)
