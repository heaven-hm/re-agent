"""Dedicated differential test for BoneObj_DeleteBlendNodeBranch (US retail VA 0x004D3440).

Source under test: src/anim/BoneObj_DeleteBlendNodeBranch.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body looks up one branch entry at `blendNode + 0x1c + index * 8` and switches on its value
word: -1 means the branch is already empty and the word is simply set again, 0 deletes the
blend node the second word points at, and 1 deletes the blend source. Either deletion is followed
by the -1 marker. Any other value reaches `Error_Show` and an endless loop, so no case uses one.

Cases:
  * an empty branch (-1) is left marked empty;
  * a node branch (0) deletes the child blend node, releasing its slot in the node pool
    (map 0x00A54674, table 0x00A54664, count 0x00A54668, base 0x00A54660, stride 0x00A54670);
  * a source branch (1) clears the five source words -- the callback word at +0xc is 0, so no
    callback runs -- and releases its slot in the source pool (map 0x00A54604, table 0x00A545F4,
    count 0x00A545F8, base 0x00A545F0, stride 0x00A54600).

The declared-non-terminating record covers the `Error_Show` followed by the endless loop that an
unknown branch value reaches; every case here seeds -1, 0 or 1, so none of them takes it.
"""
from __future__ import annotations

import struct

NODE_BASE_GLOBAL = 0x00A54660
NODE_TABLE_GLOBAL = 0x00A54664
NODE_COUNT_GLOBAL = 0x00A54668
NODE_STRIDE_GLOBAL = 0x00A54670
NODE_MAP_GLOBAL = 0x00A54674

SOURCE_BASE_GLOBAL = 0x00A545F0
SOURCE_TABLE_GLOBAL = 0x00A545F4
SOURCE_COUNT_GLOBAL = 0x00A545F8
SOURCE_STRIDE_GLOBAL = 0x00A54600
SOURCE_MAP_GLOBAL = 0x00A54604

NODE = 0x00B00100
CHILD = 0x00B00140
SOURCE = 0x00B00200
STRUCT_SIZE = 0x40
NODE_FLAGS_OFFSET = 0x10
BRANCH_OFFSET = 0x1C
BRANCH_STRIDE = 8
NO_BRANCH = -1

NODE_TABLE = 0x00B10000
SOURCE_TABLE = 0x00B10100
TABLE_SIZE = 0x20
NODE_MAP = 0x01000000
SOURCE_MAP = 0x01100000

POOL_STRIDE = 0x100


def _branch(kind: int, pointer: int) -> bytes:
    return struct.pack("<iI", kind, pointer)


def _node(branch_value: int, branch_pointer: int = 0) -> bytes:
    buf = bytearray(STRUCT_SIZE)
    struct.pack_into("<I", buf, NODE_FLAGS_OFFSET, 0)
    buf[BRANCH_OFFSET:BRANCH_OFFSET + BRANCH_STRIDE] = _branch(branch_value, branch_pointer)
    buf[BRANCH_OFFSET + BRANCH_STRIDE:BRANCH_OFFSET + 2 * BRANCH_STRIDE] = _branch(NO_BRANCH, 0)
    return bytes(buf)


def _child() -> bytes:
    buf = bytearray(STRUCT_SIZE)
    struct.pack_into("<I", buf, NODE_FLAGS_OFFSET, 0)
    for index in range(2):
        buf[BRANCH_OFFSET + index * BRANCH_STRIDE:BRANCH_OFFSET + (index + 1) * BRANCH_STRIDE] = _branch(
            NO_BRANCH, 0)
    return bytes(buf)


def _source() -> bytes:
    return struct.pack("<IIIII", 0x11, 0x22, 0x33, 0, 0x55)


def _pool_memory(base_global: int, table_global: int, count_global: int, stride_global: int,
                 map_global: int, table: int, map_base: int, object_address: int) -> dict[int, bytes]:
    return {
        base_global: struct.pack("<III", 0, table, 1),
        stride_global: struct.pack("<II", POOL_STRIDE, map_base),
        table: struct.pack("<2I", 1, 0),
        map_base + object_address: struct.pack("<I", 0),
        map_base + POOL_STRIDE: struct.pack("<I", 0),
    }


def _delete_branch(h, node: bytes, extra_memory: dict[int, bytes] | None = None):
    memory = {NODE: node}
    memory.update(extra_memory or {})
    return h.check(
        "BoneObj_DeleteBlendNodeBranch",
        args=[NODE, 0],
        mem=memory,
        watch={NODE: STRUCT_SIZE, NODE_BASE_GLOBAL: 0x0C, NODE_STRIDE_GLOBAL: 0x08},
        unrecorded_input_ok=True,
    )


def test_BoneObj_DeleteBlendNodeBranch_keeps_an_empty_branch_marked_empty(h) -> None:
    _delete_branch(h, _node(NO_BRANCH))
    raw = h.emu.read(NODE, STRUCT_SIZE)
    assert struct.unpack_from("<i", raw, BRANCH_OFFSET)[0] == NO_BRANCH


def test_BoneObj_DeleteBlendNodeBranch_deletes_the_child_node_branch(h) -> None:
    memory = {CHILD: _child()}
    memory.update(_pool_memory(NODE_BASE_GLOBAL, NODE_TABLE_GLOBAL, NODE_COUNT_GLOBAL,
                               NODE_STRIDE_GLOBAL, NODE_MAP_GLOBAL, NODE_TABLE, NODE_MAP, CHILD))
    _delete_branch(h, _node(0, CHILD), memory)
    raw = h.emu.read(NODE, STRUCT_SIZE)
    assert struct.unpack_from("<i", raw, BRANCH_OFFSET)[0] == NO_BRANCH
    assert struct.unpack("<I", h.emu.read(NODE_COUNT_GLOBAL, 4))[0] == 0


def test_BoneObj_DeleteBlendNodeBranch_deletes_the_source_branch(h) -> None:
    memory = {SOURCE: _source()}
    memory.update(_pool_memory(SOURCE_BASE_GLOBAL, SOURCE_TABLE_GLOBAL, SOURCE_COUNT_GLOBAL,
                               SOURCE_STRIDE_GLOBAL, SOURCE_MAP_GLOBAL, SOURCE_TABLE, SOURCE_MAP,
                               SOURCE))
    _delete_branch(h, _node(1, SOURCE), memory)
    raw = h.emu.read(NODE, STRUCT_SIZE)
    assert struct.unpack_from("<i", raw, BRANCH_OFFSET)[0] == NO_BRANCH
    assert struct.unpack("<IIIII", h.emu.read(SOURCE, 0x14)) == (0, 0, 0, 0, 0)
    assert struct.unpack("<I", h.emu.read(SOURCE_COUNT_GLOBAL, 4))[0] == 0
