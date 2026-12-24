"""Dedicated differential test for BoneObj_AllocBlendNode (retail VA 0x004D35B0).

Exactly one src function under test: BoneObj_AllocBlendNode
(src/anim/BoneObj_AllocBlendNode.c). Retail takes the block index at 0xA54668, looks
the slot up in the table at 0xA54664, scales it by the stride at 0xA54670 and adds the
base at 0xA54660; it records the index in the owner table at 0xA54674, bumps the index,
zeroes the node, sets the two -1 fields and returns the node address.

The fixture seeds all five globals, the slot table and the node, then asserts the
returned address and every write.
"""
from __future__ import annotations

import struct

INDEX_GLOBAL = 0x00A54668
SLOT_TABLE_GLOBAL = 0x00A54664
BASE_GLOBAL = 0x00A54660
STRIDE_GLOBAL = 0x00A54670
OWNER_TABLE_GLOBAL = 0x00A54674
SLOT_TABLE = 0x00200000
BASE = 0x00100000
OWNER_TABLE = 0x00300000
STRIDE = 0x40
SLOT = 2
NODE = BASE + SLOT * STRIDE


def test_BoneObj_AllocBlendNode(h) -> None:
    mem = {
        INDEX_GLOBAL: struct.pack("<I", 1),
        SLOT_TABLE_GLOBAL: struct.pack("<I", SLOT_TABLE),
        BASE_GLOBAL: struct.pack("<I", BASE),
        STRIDE_GLOBAL: struct.pack("<I", STRIDE),
        OWNER_TABLE_GLOBAL: struct.pack("<I", OWNER_TABLE),
        SLOT_TABLE: struct.pack("<II", 0, SLOT),
        NODE: bytes(0x30),
        OWNER_TABLE + NODE: struct.pack("<I", 0),
    }
    result = h.check(
        "BoneObj_AllocBlendNode",
        [],
        mem=mem,
        watch={
            INDEX_GLOBAL: 4,
            SLOT_TABLE: 8,
            NODE: 0x30,
            OWNER_TABLE + NODE: 4,
        },
    )
    assert result.eax == NODE, f"eax={result.eax:#x}, expected {NODE:#x}"
    assert int.from_bytes(h.emu.read(INDEX_GLOBAL, 4), "little") == 2
    assert int.from_bytes(h.emu.read(OWNER_TABLE + NODE, 4), "little") == 1
    node = h.emu.read(NODE, 0x30)
    assert node[0:4] == bytes(4)
    assert int.from_bytes(node[0x1C:0x20], "little") == 0xFFFFFFFF
    assert int.from_bytes(node[0x24:0x28], "little") == 0xFFFFFFFF
