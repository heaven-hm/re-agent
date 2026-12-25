"""Dedicated differential test for AIDetector_Init (US retail VA 0x004896C0).

Retail fills a detector block: the id, flag and mask words, a rolling detector index from
0x005C8B08 (kept modulo 4, with the signed remainder fixed up to 0..3), two scaled intervals
(view and sight divided by 4 with the signed remainder handled), four self-referential links and
then 0xC0 zero bytes at stride 0x30 from offset 0x5A. The fixture seeds a zeroed 0x1700-byte block
and the counter, and sweeps several ids, flags and negative and positive intervals against US
retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

COUNTER = 0x005C8B08
BLOCK = 0x2500

CASES = (
    (0, 0, 0, 0, 0),
    (0x1234, 0x11, 0x22, 400, 800),
    (0xFFFFFFFF, 0xFFFFFFFF, 0x3, -4, -8),
    (0x55, 0x7, 0x1, 3, 7),
)


def test_AIDetector_Init(h) -> None:
    for unk0, flags, mask, view, sight in CASES:
        def setup(e, unk0=unk0, flags=flags, mask=mask, view=view, sight=sight):
            e.write(COUNTER, struct.pack("<I", 2))
            block = e.alloc(b"\xee" * BLOCK)
            return (block, unk0, flags, mask, view, sight)

        h.check("AIDetector_Init", setup=setup)
