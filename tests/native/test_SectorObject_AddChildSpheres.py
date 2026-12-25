"""Dedicated differential test for SectorObject_AddChildSpheres (retail VA 0x004DCBA0).

Exactly one src function under test: SectorObject_AddChildSpheres
(src/object/SectorObject_AddChildSpheres.c). Retail walks the child chain starting at task+8;
for each child whose +0 link is non-zero it resolves the sphere record through the child's
+0x6c chain, allocates the next pool slot (table[pool+8] * stride + base), records the pool
index at index base + slot, copies four dwords from the sphere at +0x50, recurses into the
child's own children and then follows the sibling link.
"""
from __future__ import annotations

import struct

POOL = 0x00B00000
POOL_BASE = 0x00D00000
POOL_TABLE = 0x00B10000
POOL_INDEX_TABLE = 0x00B20000
POOL_STRIDE = 0x10
TASK = 0x00C00000
FIRST_CHILD = 0x00C10000
SECOND_CHILD = 0x00C11000
THIRD_CHILD = 0x00C12000
KIDS_EMPTY = 0x00C20000

CHAIN_ONE = 0x00B30000
CHAIN_NODE_ONE = 0x00B31000
CHAIN_OWNER_ONE = 0x00B32000
SPHERE_ONE = 0x00B33000
CHAIN_TWO = 0x00B34000
CHAIN_NODE_TWO = 0x00B35000
CHAIN_OWNER_TWO = 0x00B36000
SPHERE_TWO = 0x00B37000


def _pool(index: int) -> bytes:
    data = bytearray(0x20)
    struct.pack_into("<I", data, 0, POOL_BASE)
    struct.pack_into("<I", data, 4, POOL_TABLE)
    struct.pack_into("<I", data, 8, index)
    struct.pack_into("<I", data, 0x10, POOL_STRIDE)
    struct.pack_into("<I", data, 0x14, POOL_INDEX_TABLE)
    return bytes(data)


def _task(child_head: int) -> bytes:
    data = bytearray(0x40)
    struct.pack_into("<I", data, 8, child_head)
    return bytes(data)


def _child(next_sibling: int, chain: int, kids: int) -> bytes:
    data = bytearray(0x80)
    struct.pack_into("<I", data, 0, next_sibling)
    struct.pack_into("<I", data, 8, kids)
    struct.pack_into("<I", data, 0x6C, chain)
    return bytes(data)


def _sphere(values: tuple[int, int, int, int]) -> bytes:
    data = bytearray(0x60)
    struct.pack_into("<IIII", data, 0x50, *values)
    return bytes(data)


def _chain(chain: int, node: int, owner: int) -> dict[int, bytes]:
    return {
        chain: struct.pack("<I", node),
        node: bytes(0x20),
        owner: bytes(0x20),
    }


def _slot_address(index: int) -> int:
    table_entries = (2, 3)
    return POOL_BASE + table_entries[index] * POOL_STRIDE


def _index_cell(index: int) -> int:
    return POOL_INDEX_TABLE + _slot_address(index)


def _watch() -> dict[int, int]:
    return {
        POOL: 0x20,
        POOL_TABLE: 0x40,
        POOL_INDEX_TABLE: 0x40,
        TASK: 0x40,
        FIRST_CHILD: 0x80,
        SECOND_CHILD: 0x80,
        THIRD_CHILD: 0x80,
        KIDS_EMPTY: 4,
        _index_cell(0): 4,
        _index_cell(1): 4,
    }


def _mem(index: int) -> dict[int, bytes]:
    memory = {
        POOL: _pool(index),
        POOL_TABLE: struct.pack("<II", 2, 3),
        POOL_INDEX_TABLE: bytes(0x40),
        _index_cell(0): bytes(4),
        _index_cell(1): bytes(4),
        POOL_BASE: bytes(0x80),
        TASK: _task(FIRST_CHILD),
        KIDS_EMPTY: bytes(4),
    }
    memory.update(_chain(CHAIN_ONE, CHAIN_NODE_ONE, CHAIN_OWNER_ONE))
    memory.update(_chain(CHAIN_TWO, CHAIN_NODE_TWO, CHAIN_OWNER_TWO))
    memory[CHAIN_NODE_ONE] = bytes(0xC) + struct.pack("<I", CHAIN_OWNER_ONE)
    memory[CHAIN_OWNER_ONE] = bytes(0xC) + struct.pack("<I", SPHERE_ONE)
    memory[CHAIN_NODE_TWO] = bytes(0xC) + struct.pack("<I", CHAIN_OWNER_TWO)
    memory[CHAIN_OWNER_TWO] = bytes(0xC) + struct.pack("<I", SPHERE_TWO)
    memory[SPHERE_ONE] = _sphere((1, 2, 3, 4))
    memory[SPHERE_TWO] = _sphere((11, 12, 13, 14))
    return memory


def test_SectorObject_AddChildSpheres_no_child(h) -> None:
    mem = _mem(0)
    mem[FIRST_CHILD] = _child(0, CHAIN_ONE, KIDS_EMPTY)
    res = h.check("SectorObject_AddChildSpheres", [POOL, TASK], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(POOL + 8, 4), "little") == 0


def test_SectorObject_AddChildSpheres_single_processed_child(h) -> None:
    mem = _mem(1)
    mem[FIRST_CHILD] = _child(SECOND_CHILD, CHAIN_ONE, KIDS_EMPTY)
    mem[SECOND_CHILD] = _child(0, CHAIN_TWO, KIDS_EMPTY)
    res = h.check("SectorObject_AddChildSpheres", [POOL, TASK], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert struct.unpack("<IIII", h.emu.read(_slot_address(1), 16)) == (1, 2, 3, 4)
    assert int.from_bytes(h.emu.read(_index_cell(1), 4), "little") == 1
    assert int.from_bytes(h.emu.read(POOL + 8, 4), "little") == 2


def test_SectorObject_AddChildSpheres_two_of_three_children(h) -> None:
    mem = _mem(0)
    mem[FIRST_CHILD] = _child(SECOND_CHILD, CHAIN_ONE, KIDS_EMPTY)
    mem[SECOND_CHILD] = _child(THIRD_CHILD, CHAIN_TWO, KIDS_EMPTY)
    mem[THIRD_CHILD] = _child(0, CHAIN_ONE, KIDS_EMPTY)
    res = h.check("SectorObject_AddChildSpheres", [POOL, TASK], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert struct.unpack("<IIII", h.emu.read(_slot_address(0), 16)) == (1, 2, 3, 4)
    assert struct.unpack("<IIII", h.emu.read(_slot_address(1), 16)) == (11, 12, 13, 14)
    assert int.from_bytes(h.emu.read(_index_cell(0), 4), "little") == 0
    assert int.from_bytes(h.emu.read(_index_cell(1), 4), "little") == 1
    assert int.from_bytes(h.emu.read(POOL + 8, 4), "little") == 2
