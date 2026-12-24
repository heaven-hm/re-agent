"""Dedicated differential test for GraphNode_HasCriteria (retail VA 0x00509890).

Exactly one src function under test: GraphNode_HasCriteria
(src/graphnode/GraphNode_HasCriteria.c). Retail is `mov ecx,[esp+4]; mov eax,[esp+8];
test dword [ecx+0x30], eax; setne al; ret`: the criteria word at node+0x30 is ANDed with
the mask argument and the comparison result is normalised to 0/1 in EAX.

The fixture seeds the criteria word and sweeps masks that intersect it, miss it, are
zero, cover the high bit and the whole word, so the offset, the AND and the boolean
return are compared against US retail.
"""
from __future__ import annotations

import struct

NODE = 0x00B00000
CRITERIA_OFFSET = 0x30

CASES = (
    (0x00000002, 0x00000002),
    (0x00000002, 0x00000001),
    (0x00000000, 0x00000000),
    (0x00000000, 0x000000FF),
    (0x80000000, 0x80000000),
    (0x12345678, 0x00000008),
    (0xFFFFFFFF, 0x00000000),
)


def _node(criteria: int) -> bytes:
    buf = bytearray(0x40)
    struct.pack_into("<I", buf, CRITERIA_OFFSET, criteria)
    return bytes(buf)


def test_GraphNode_HasCriteria(h) -> None:
    for criteria, mask in CASES:
        result = h.check(
            "GraphNode_HasCriteria",
            [NODE, mask],
            mem={NODE: _node(criteria)},
            watch={NODE: 0x40},
        )
        expected = 1 if (criteria & mask) else 0
        assert result.eax == expected, (
            f"criteria={criteria:#x} mask={mask:#x}: eax={result.eax:#x}, expected {expected}"
        )
