"""Dedicated differential test for Missile_CollFilter (US retail VA 0x00427FC0).

Retail compares the task pointer against the filter's three skip dwords (`cmp ecx, [eax+4/8/c]`)
and then compares only the 16-bit task type with the 16-bit global at 0x0053BB8C
(`mov cx, word ptr [ecx+0x1c]; cmp cx, word ptr [0x53bb8c]`). A match on any of the four clears
the filter's visible byte, otherwise it is set to 1.

The fixture keeps the word after the task type and the word after the global distinct, so a body
that compared 32 bits would call the two equal types unequal and report visible = 1 where retail
reports 0. The skip dwords sweep each of the three slots and a non-matching pointer.
"""
from __future__ import annotations

import struct

TASK_TYPE_GLOBAL = 0x0053BB8C
TASK_TYPE_OFFSET = 0x1C
FILTER_SKIP_OFFSET = 0x04
TASK_TYPE = 0x1234
NEIGHBOUR_TYPE = 0x5678
GLOBAL_NEIGHBOUR = 0x9999
MISSING_TYPE = 0x4321


def test_Missile_CollFilter(h) -> None:
    cases = (
        # (skip slot that holds the task pointer, task type matches the global)
        (None, False),
        (0, False),
        (1, False),
        (2, False),
        (None, True),
    )
    for skip_slot, type_matches in cases:
        addresses: dict[str, int] = {}
        task_type = TASK_TYPE if type_matches else MISSING_TYPE

        def setup(e, skip_slot=skip_slot, task_type=task_type, addresses=addresses):
            task = e.alloc(bytes(0x40))
            filter_block = e.alloc(bytes(0x40))
            e.write(task + TASK_TYPE_OFFSET, struct.pack("<HH", task_type, NEIGHBOUR_TYPE))
            e.write(TASK_TYPE_GLOBAL, struct.pack("<HH", TASK_TYPE, GLOBAL_NEIGHBOUR))
            e.write(filter_block, b"\xAA")
            skip = [0x00110000, 0x00110004, 0x00110008]
            if skip_slot is not None:
                skip[skip_slot] = task
            e.write(filter_block + FILTER_SKIP_OFFSET, struct.pack("<III", *skip))
            addresses["task"] = task
            addresses["filter"] = filter_block
            return (task, filter_block)

        h.check("Missile_CollFilter", setup=setup)
        visible = h.emu.read(addresses["filter"], 1)[0]
        expected = 1 if (skip_slot is None and not type_matches) else 0
        assert visible == expected, (
            f"skip_slot={skip_slot} type_matches={type_matches}: visible={visible}, expected {expected}"
        )
