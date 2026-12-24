"""Dedicated differential test for Resource_Find (US retail VA 0x004B64E0).

Retail calls Resource_IsLoaded(name, null) and returns its eax (`call 0x4b5b90; add esp,
8; ret`). The recovered body discarded that result and returned 0; it now returns it.

The fixture seeds the resource list that Resource_IsLoaded scans: one node whose hash at
+0x20 is the polynomial hash of the uppercased, slash-normalised name and whose name
string sits at +0x38, plus a non-null successor at +4 so the scan enters the loop and
finds it. That makes the lookup return 1 rather than the not-found path the old body also
returned.
"""
from __future__ import annotations

import struct

RESOURCE_LIST = 0x00943E40
RESOURCE_NAME = b"maps\\level.gam"
NORMALISED_NAME = b"MAPS/LEVEL.GAM"
HASH_SEED = 1
HASH_BUCKET_COUNT = 0x3037


def _resource_hash(name: bytes) -> int:
    value = HASH_SEED
    for character in name:
        value = ((value + 1) * character) & 0xFFFFFFFF
    return value % HASH_BUCKET_COUNT


def _setup(h):
    name = h.alloc(RESOURCE_NAME + b"\0")
    node = h.alloc(bytes(0x60))
    h.write(node, struct.pack("<II", 0, 0x1111))
    h.write(node + 0x20, struct.pack("<I", _resource_hash(NORMALISED_NAME)))
    h.write(node + 0x38, NORMALISED_NAME + b"\0")
    h.write(RESOURCE_LIST, struct.pack("<I", node))
    return [name]


def test_Resource_Find_reports_the_loaded_resource(h) -> None:
    result = h.check("Resource_Find", setup=_setup)
    assert result.eax == 1, "the seeded resource is loaded, so the lookup must report 1"
