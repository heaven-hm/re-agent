"""Dedicated differential test for ComputerItem_AddToList (retail VA 0x0046B940).

Retail passes ``[dataPtr]`` (the item list pointer) and the node embedded at
``item + 0x54`` to MenuItemTask_AddToList (0x00504DC0), which clears the node's
two header words and appends it to the list. The zeroed sweep buffer handed the
callee a null list pointer and a node outside any seeded region, so nothing
about the list was reached.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

ITEM_SIZE = 0x90
NODE_FIELD = 0x54


def test_ComputerItem_AddToList_appends_the_item_node(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        item_list = harness.alloc(0x20)
        tail_cell = harness.alloc(0x10)
        ref_object.put(harness, item_list + 8, struct.pack("<I", tail_cell))
        ref_object.put(harness, tail_cell, struct.pack("<I", item_list + 4))
        data_ptr = harness.alloc(0x10)
        ref_object.put(harness, data_ptr, struct.pack("<I", item_list))
        item = guest_object(harness, ITEM_SIZE, tail_fill=0xAA)
        state.update(item=item, item_list=item_list, tail_cell=tail_cell)
        return [item, data_ptr]

    h.check("ComputerItem_AddToList", setup=setup)
    node = state["item"] + NODE_FIELD
    assert struct.unpack("<I", h.emu.read(node, 4))[0] == state["item_list"] + 4
    assert struct.unpack("<I", h.emu.read(node + 4, 4))[0] == state["tail_cell"]
    assert struct.unpack("<I", h.emu.read(state["item_list"] + 8, 4))[0] == node
    assert struct.unpack("<I", h.emu.read(state["tail_cell"], 4))[0] == node
