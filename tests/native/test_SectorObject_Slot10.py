"""Differential test for SectorObject_Slot10 (US retail VA 0x004DE240)."""
from __future__ import annotations

import struct

TYPE_GLOBAL = 0x00548694
TABLE = 0x00A9A6E0
PARENT_TARGET = 0x0048F530
CHILD_TARGET = 0x0048F540
FAKE_RETURN = 0xCAFEBABE
TYPE_INDEX = 5
EVENT_INDEX = 7
ARGUMENT = 0x00C0FFEE


def _run(h, with_node):
    seen = {}

    def setup(harness):
        sector = harness.alloc(bytes(0x160))
        node_list = harness.alloc(bytes(0x10))
        node = harness.alloc(bytes(0x40))
        child = harness.alloc(bytes(0x40))
        harness.write(node_list + 8, struct.pack("<I", node))
        harness.write(node, struct.pack("<II", child, 0))
        harness.write(node + 0x1C, struct.pack("<I", EVENT_INDEX))
        harness.write(child, struct.pack("<I", 0))
        harness.write(child + 0x1C, struct.pack("<I", EVENT_INDEX))
        if with_node:
            harness.write(sector + 0x148, struct.pack("<I", node_list))
        seen["sector"] = sector
        seen["node"] = node
        seen["child"] = child
        return [sector, ARGUMENT]

    h.check("SectorObject_Slot10", setup=setup,
            mem={TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
                 TABLE + TYPE_INDEX * 4: struct.pack("<I", PARENT_TARGET),
                 TABLE + EVENT_INDEX * 4: struct.pack("<I", PARENT_TARGET)},
            fakes={PARENT_TARGET: (2, 0, FAKE_RETURN)})
    return seen


def test_SectorObject_Slot10_calls_parent_and_child_handlers(h) -> None:
    seen = _run(h, True)
    assert h.emu.calls(1) == [
        (PARENT_TARGET, [seen["sector"], ARGUMENT]),
        (PARENT_TARGET, [seen["node"], ARGUMENT]),
    ]


def test_SectorObject_Slot10_skips_linked_nodes_without_list(h) -> None:
    seen = _run(h, False)
    assert h.emu.calls(1) == [(PARENT_TARGET, [seen["sector"], ARGUMENT])]
