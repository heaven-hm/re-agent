"""Dedicated differential test for Regex_Substitute (US retail VA 0x004B0A80).

Retail walks the template byte by byte, copying literals into the output buffer and replacing a
`/digit` pair with the matching capture group read through Regex_GetGroup (which reads the group
pairs at 0x009422E0 and the group count at 0x009422E4). The fixture seeds those globals, a source
string and capture pairs, then covers a substituted digit, an out-of-range group, a slash that is
not followed by a digit, and a buffer too small to hold anything.
"""
from __future__ import annotations

import struct

MATCH_BASE = 0x009422E0


def write_match_state(e, source: bytes, pairs: list[tuple[int, int]]) -> None:
    table = b"".join(struct.pack("<II", start, length) for start, length in pairs)
    table_address = e.alloc(table)
    e.write(MATCH_BASE, struct.pack("<II", table_address, len(pairs)))


def test_Regex_Substitute(h) -> None:
    cases = [
        (b"abc /0 def\x00", b"HELLO!\x00", [(0, 5), (1, 2)], 64),
        (b"x/1y\x00", b"abXYZcd\x00", [(0, 2), (2, 3)], 64),
        (b"a/b\x00", b"abXYZcd\x00", [(0, 2)], 64),
        (b"n/9z\x00", b"abXYZcd\x00", [(0, 2)], 64),
        (b"abc\x00", b"abXYZcd\x00", [(0, 2)], 1),
    ]
    for template, source, pairs, size in cases:
        def setup(e, template=template, source=source, pairs=pairs, size=size):
            out = e.alloc(size)
            template_address = e.alloc(template)
            source_address = e.alloc(source)
            write_match_state(e, source, pairs)
            return (out, size, template_address, source_address)

        h.check("Regex_Substitute", setup=setup)
