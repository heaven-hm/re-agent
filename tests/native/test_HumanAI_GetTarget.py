"""Dedicated differential test for HumanAI_GetTarget (retail VA 0x004513E0).

Exactly one src function under test: HumanAI_GetTarget (src/human/HumanAI_GetTarget.c).
Retail is `mov eax,[esp+4]; mov ecx,[eax+0x3aa8]; mov edx,[ecx+0xc]; mov eax,[edx]; ret`:
a three-hop guest-pointer walk — aiState+0x3aa8 holds a list, list+0xc holds a node, and
the node's first word is returned.

Each hop is seeded at its own fixed guest address, and a case pins the zero target.
"""
from __future__ import annotations

import struct

AI_STATE = 0x00B00000
LIST = 0x00B10000
NODE = 0x00B11000
TARGET_OFFSET = 0x3AA8
AI_SIZE = 0x3AAC


def _check(h, target: int, list_addr: int = LIST, node_addr: int = NODE):
    ai = bytearray(AI_SIZE)
    struct.pack_into("<I", ai, TARGET_OFFSET, list_addr)
    listing = bytearray(0x10)
    struct.pack_into("<I", listing, 0xC, node_addr)
    return h.check(
        "HumanAI_GetTarget",
        [AI_STATE],
        mem={
            AI_STATE: bytes(ai),
            LIST: bytes(listing),
            NODE: struct.pack("<I", target),
        },
        watch={AI_STATE: AI_SIZE, LIST: 0x10, NODE: 4},
    )


def test_HumanAI_GetTarget_walks_three_hops(h) -> None:
    for target in (0x00C0FFEE, 0x00000001, 0xFFFFFFFF):
        result = _check(h, target)
        assert result.eax == target, f"target={target:#x}: eax={result.eax:#x}"


def test_HumanAI_GetTarget_zero_target(h) -> None:
    result = _check(h, 0)
    assert result.eax == 0, f"a zero target must return 0, eax={result.eax:#x}"
