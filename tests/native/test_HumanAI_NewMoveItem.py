"""Dedicated differential test for HumanAI_NewMoveItem (US retail VA 0x00452080).

Retail takes the free move-item node named by the global at 0x0058A9C8, refusing with NULL when
its next pointer is zero, otherwise unlinking it with List_Remove, clearing its two links and
appending it to the list at humanAI+0xE0 with List_AddTail. The fixture seeds a doubly linked
three-node ring (list, node, tail), the human's list head and the free-item global, and sweeps the
empty-node refusal and the full unlink-and-append path against US retail through igi1 DIFF +
Unicorn.
"""
from __future__ import annotations

import struct

FREE_ITEM = 0x0058A9C8
LIST_OFFSET = 0xE0
HUMAN_SIZE = 0x200

CASES = (False, True)


def test_HumanAI_NewMoveItem(h) -> None:
    for linked in CASES:
        def setup(e, linked=linked):
            human = e.alloc(b"\x00" * HUMAN_SIZE)
            head = e.alloc(b"\x00" * 0x10)
            node = e.alloc(b"\x00" * 0x10)
            tail = e.alloc(b"\x00" * 0x10)
            if linked:
                e.write(head, struct.pack("<II", node, 0))
                e.write(node, struct.pack("<II", tail, head))
                e.write(tail, struct.pack("<II", 0, node))
            list_head = human + LIST_OFFSET
            e.write(human + LIST_OFFSET, struct.pack("<III", list_head + 4, 0, list_head))
            e.write(FREE_ITEM, struct.pack("<I", node))
            return (human,)

        h.check("HumanAI_NewMoveItem", setup=setup)
