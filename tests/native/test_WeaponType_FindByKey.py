"""Dedicated differential test for WeaponType_FindByKey (US retail VA 0x00413C00).

Retail walks the weapon-type table (count at 0x0057B18C, entries 0x56E258 + index * 0x6E8, the
key string at +0x61C) comparing each entry's key two bytes at a time, and returns the first entry
whose key is equal. The fixture seeds two entries with distinct keys and sweeps an exact match on
each, a non-matching key, a longer key and an empty key against US retail through igi1 DIFF +
Unicorn.
"""
from __future__ import annotations

import struct

COUNT = 0x0057B18C
BASE = 0x0056E258
SIZE = 0x6E8
KEY_OFFSET = 0x61C
KEYS = ("AK47", "M16")
LOOKUPS = ("AK47", "M16", "MP5", "AK47-long", "")


def _seed(e):
    for index, key in enumerate(KEYS):
        entry = bytearray(SIZE)
        encoded = key.encode("latin-1") + b"\x00"
        entry[KEY_OFFSET:KEY_OFFSET + len(encoded)] = encoded
        e.write(BASE + index * SIZE, bytes(entry))
    e.write(COUNT, struct.pack("<i", len(KEYS)))


def test_WeaponType_FindByKey(h) -> None:
    for lookup in LOOKUPS:
        def setup(e, lookup=lookup):
            _seed(e)
            key = e.alloc(lookup.encode("latin-1") + b"\x00" + b"\xcc" * 8)
            return (key,)

        h.check("WeaponType_FindByKey", setup=setup)
