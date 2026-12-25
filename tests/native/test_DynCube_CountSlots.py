"""Differential test for DynCube_CountSlots (US retail VA 0x004CE530).

Retail recurses over the eight child nodes at +0xc, then for each object in the +0x2c
chain bumps the 0xfe sixteen-bit occupancy words at terrain+0x118 whenever the
event_type + 0x180*slot mask word at 0x00A96AE0 is non-zero. The decompiler rendered
the recursion as a function-pointer call through the symbol itself; the body now calls
itself directly.
"""
from __future__ import annotations

import struct

MASK_TABLE = 0x00A96AE0


def _setup(harness):
    terrain = harness.alloc(bytes(0x600))
    node_root = harness.alloc(bytes(0x80))
    node_child = harness.alloc(bytes(0x80))
    object_a = harness.alloc(bytes(0x60))
    object_b = harness.alloc(bytes(0x60))
    harness.write(node_root + 0x0C, struct.pack("<I", node_child))
    harness.write(node_root + 0x2C, struct.pack("<I", object_a))
    harness.write(node_root + 0x34, struct.pack("<I", 1))
    harness.write(node_child + 0x34, struct.pack("<I", 0))
    harness.write(object_a + 0x1C, struct.pack("<I", 5))
    harness.write(object_a + 0x58, struct.pack("<I", object_b))
    harness.write(object_b + 0x1C, struct.pack("<I", 7))
    harness.write(MASK_TABLE + (5 + 0x180 * 0) * 4, struct.pack("<I", 1))
    harness.write(MASK_TABLE + (5 + 0x180 * 2) * 4, struct.pack("<I", 1))
    harness.write(MASK_TABLE + (7 + 0x180 * 1) * 4, struct.pack("<I", 1))
    harness.write(terrain + 0x118, b"\x01\x00" * 0xFE)
    harness.write(terrain + 0x118 + 0xFE * 2, b"\x02\x00" * 0xFE)
    return [terrain, node_root], terrain


def test_DynCube_CountSlots_counts_children_and_objects(h) -> None:
    box = {}

    def run(harness):
        args, terrain = _setup(harness)
        box["terrain"] = terrain
        return args

    result = h.check("DynCube_CountSlots", setup=run)
    assert result.status == "IDENTICAL"
    terrain = box["terrain"]
    child_base = terrain + 0x118
    root_base = child_base + 0xFE * 2
    assert struct.unpack("<H", h.emu.read(child_base + 0 * 2, 2))[0] == 1
    assert struct.unpack("<H", h.emu.read(child_base + 1 * 2, 2))[0] == 1
    assert struct.unpack("<H", h.emu.read(root_base + 0 * 2, 2))[0] == 3
    assert struct.unpack("<H", h.emu.read(root_base + 1 * 2, 2))[0] == 3
    assert struct.unpack("<H", h.emu.read(root_base + 2 * 2, 2))[0] == 3
    assert struct.unpack("<H", h.emu.read(root_base + 3 * 2, 2))[0] == 2
