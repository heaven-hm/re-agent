"""Dedicated differential test for Iff_FindNextChunk (retail VA 0x00517980).

Exactly one src function under test: Iff_FindNextChunk (src/iff/Iff_FindNextChunk.c).
Retail takes the node's successor when it has one; when the successor word is zero it
climbs one parent (node+4), takes that parent's successor and its first child at +8.
The candidate is returned when its type word at +0x10 matches, else the walk continues
from the candidate.

The fixture covers a sibling hit, a parent-level hit and a miss.
"""
from __future__ import annotations

import struct

NODE = 0x00B00000
SIBLING = 0x00B01000
PARENT = 0x00B02000
UNCLE = 0x00B03000
COUSIN = 0x00B04000


def test_Iff_FindNextChunk_sibling(h) -> None:
    mem = {
        NODE: struct.pack("<IIIII", SIBLING, PARENT, 0, 0, 0x10),
        SIBLING: struct.pack("<IIIII", 0, PARENT, 0, 0, 0x22),
        PARENT: struct.pack("<IIIII", 0, 0, NODE, 0, 0),
    }
    result = h.check(
        "Iff_FindNextChunk",
        [NODE, 0x22],
        mem=mem,
        watch={NODE: 0x14, SIBLING: 0x14, PARENT: 0x14},
    )
    assert result.eax == SIBLING, f"eax={result.eax:#x}, expected {SIBLING:#x}"


def test_Iff_FindNextChunk_parent_level(h) -> None:
    mem = {
        NODE: struct.pack("<IIIII", 0, PARENT, 0, 0, 0x10),
        PARENT: struct.pack("<IIIII", UNCLE, 0, NODE, 0, 0),
        UNCLE: struct.pack("<IIIII", 0, 0, COUSIN, 0, 0),
        COUSIN: struct.pack("<IIIII", 0, UNCLE, 0, 0, 0x99),
    }
    result = h.check(
        "Iff_FindNextChunk",
        [NODE, 0x99],
        mem=mem,
        watch={NODE: 0x14, PARENT: 0x14, UNCLE: 0x14, COUSIN: 0x14},
    )
    assert result.eax == COUSIN, f"eax={result.eax:#x}, expected {COUSIN:#x}"


def test_Iff_FindNextChunk_miss(h) -> None:
    mem = {
        NODE: struct.pack("<IIIII", SIBLING, 0, 0, 0, 0x10),
        SIBLING: struct.pack("<IIIII", 0, 0, 0, 0, 0x22),
    }
    result = h.check(
        "Iff_FindNextChunk",
        [NODE, 0x55],
        mem=mem,
        watch={NODE: 0x14, SIBLING: 0x14},
    )
    assert result.eax == 0
