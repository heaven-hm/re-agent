"""Dedicated differential test for SplinePathNode_Delete (US retail VA 0x00519B80).

Source under test: src/anim/SplinePathNode_Delete.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body is a tail call: it reads the owning path from `node + 0x14` and delegates to the native
`SplinePath_RemoveNode`, which is where the observable work happens. Every case starts at three
nodes so the removal brings the count to two, which is the value at which the callee's
`SplinePath_UpdateLengths` exits immediately (it only walks when the count is above two) -- so the
comparison covers the removal itself and not a recovery path.

Cases: middle, first, last, and a node that is not in the path (the walk reaches the count without
matching and returns, leaving the array alone).
"""
from __future__ import annotations

import struct

PATH = 0x00B00000
NODES_OFFSET = 0x68
COUNT_OFFSET = 0x1F8
PATH_SIZE = 0x200
NODE_A = 0x00B01000
NODE_B = 0x00B01100
NODE_C = 0x00B01200
NODE_SIZE = 0x40
OUTSIDER = 0x00B01300


def _node(name: int) -> bytes:
    buf = bytearray(NODE_SIZE)
    struct.pack_into("<I", buf, 0x14, PATH)
    return bytes(buf)


def _path(nodes: list[int]) -> bytes:
    buf = bytearray(PATH_SIZE)
    for index, node in enumerate(nodes):
        struct.pack_into("<I", buf, NODES_OFFSET + index * 4, node)
    struct.pack_into("<I", buf, COUNT_OFFSET, len(nodes))
    return bytes(buf)


def _check(h, target: int, nodes: list[int]):
    node_mem = {NODE_A: _node(NODE_A), NODE_B: _node(NODE_B), NODE_C: _node(NODE_C),
                OUTSIDER: _node(OUTSIDER)}
    node_mem[target] = _node(target)
    return h.check(
        "SplinePathNode_Delete",
        args=[target],
        mem={PATH: _path(nodes), **node_mem},
        watch={PATH: PATH_SIZE, target: NODE_SIZE},
    )


def _slots(h) -> tuple[list[int], int]:
    raw = h.emu.read(PATH, PATH_SIZE)
    count = struct.unpack_from("<I", raw, COUNT_OFFSET)[0]
    slots = [struct.unpack_from("<I", raw, NODES_OFFSET + index * 4)[0] for index in range(4)]
    return slots, count


def test_SplinePathNode_Delete_removes_the_middle_node(h) -> None:
    _check(h, NODE_B, [NODE_A, NODE_B, NODE_C])
    slots, count = _slots(h)
    assert (slots, count) == ([NODE_A, NODE_C, 0, 0], 2), (slots, count)


def test_SplinePathNode_Delete_removes_the_first_node(h) -> None:
    _check(h, NODE_A, [NODE_A, NODE_B, NODE_C])
    slots, count = _slots(h)
    assert (slots, count) == ([NODE_B, NODE_C, 0, 0], 2), (slots, count)


def test_SplinePathNode_Delete_removes_the_last_node(h) -> None:
    _check(h, NODE_C, [NODE_A, NODE_B, NODE_C])
    slots, count = _slots(h)
    assert (slots, count) == ([NODE_A, NODE_B, 0, 0], 2), (slots, count)


def test_SplinePathNode_Delete_leaves_the_path_when_the_node_is_absent(h) -> None:
    _check(h, OUTSIDER, [NODE_A, NODE_B, NODE_C])
    slots, count = _slots(h)
    assert (slots, count) == ([NODE_A, NODE_B, NODE_C, 0], 3), (slots, count)
