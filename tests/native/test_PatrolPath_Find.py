"""Differential test for PatrolPath_Find (US retail VA 0x00453840).

Retail starts at the node address held in 0x005BDA70, walks `node = *(node)` while the
next word is non-zero, maps each node to its path (`node - 0x20`) through
PatrolPath_FromNode and returns the path whose id word at path+0x28 matches item_id,
else null. Three cases: hit on the first node, hit on the second, and a miss.
"""
from __future__ import annotations

import struct

HEAD_GLOBAL = 0x005BDA70
NODE1 = 0x00B00120
NODE2 = 0x00B00220
PATH1 = NODE1 - 0x20
PATH2 = NODE2 - 0x20


def _mem(first_id: int, second_id: int) -> dict:
    return {
        HEAD_GLOBAL: struct.pack("<I", NODE1),
        NODE1: struct.pack("<I", NODE2),
        NODE1 + 0x08: struct.pack("<i", first_id),
        NODE2: struct.pack("<I", 0),
        NODE2 + 0x08: struct.pack("<i", second_id),
    }


def test_PatrolPath_Find(h) -> None:
    for item_id, first_id, second_id, expect in ((0x2A, 0x2A, 0x2B, PATH1),
                                                  (0x2B, 0x2A, 0x2B, PATH2),
                                                  (0x99, 0x2A, 0x2B, 0)):
        res = h.check("PatrolPath_Find", args=[item_id],
                      mem=_mem(first_id, second_id),
                      watch={NODE1: 0x10, NODE2: 0x10})
        assert res.status == "IDENTICAL"
        assert res.oracle_eax == expect
        assert res.eax == expect
