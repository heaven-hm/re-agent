"""Dedicated differential test for Iff_FindChunk (retail VA 0x00517940).

Exactly one src function under test: Iff_FindChunk (src/iff/Iff_FindChunk.c). Retail
walks the sibling chain starting at form+8; a chunk whose type id is 0x464F524D (FORM)
is searched recursively, a chunk with the wanted id is returned, anything else is
skipped through the node's next word.

The fixture covers a direct hit, a miss and a hit inside a nested FORM chunk.
"""
from __future__ import annotations

import struct

FORM = 0x00B00000
FIRST = 0x00B01000
SECOND = 0x00B02000
NESTED_FORM = 0x00B03000
NESTED = 0x00B04000
FORM_TYPE = 0x464F524D


def test_Iff_FindChunk_direct_hit_and_miss(h) -> None:
    mem = {
        FORM: struct.pack("<IIIII", 0, 0, FIRST, 0, 0),
        FIRST: struct.pack("<IIIII", SECOND, 0, 0, 0, 0x10),
        SECOND: struct.pack("<IIIII", 0, 0, 0, 0, 0x20),
    }
    watch = {FORM: 0x14, FIRST: 0x14, SECOND: 0x14}
    hit = h.check("Iff_FindChunk", [FORM, 0x20], mem=mem, watch=watch)
    assert hit.eax == SECOND, f"eax={hit.eax:#x}, expected {SECOND:#x}"
    miss = h.check("Iff_FindChunk", [FORM, 0x30], mem=mem, watch=watch)
    assert miss.eax == 0


def test_Iff_FindChunk_nested_form(h) -> None:
    mem = {
        FORM: struct.pack("<IIIII", 0, 0, NESTED_FORM, 0, 0),
        NESTED_FORM: struct.pack("<IIIII", 0, 0, NESTED, 0, FORM_TYPE),
        NESTED: struct.pack("<IIIII", 0, 0, 0, 0, 0x77),
    }
    result = h.check(
        "Iff_FindChunk",
        [FORM, 0x77],
        mem=mem,
        watch={FORM: 0x14, NESTED_FORM: 0x14, NESTED: 0x14},
    )
    assert result.eax == NESTED, f"eax={result.eax:#x}, expected {NESTED:#x}"
