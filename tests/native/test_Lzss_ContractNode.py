"""Dedicated differential test for Lzss_ContractNode (US retail VA 0x00530520).

The LZSS tree is an array of 6-byte nodes: `parent` at +0, right link at +2,
left link at +4. Contracting node `old` into slot `new` copies the old node's
parent into `new`, clears the old parent, and rewrites whichever link of the
parent points at `old`. The recovered body matches; the narrow read is recorded
in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TREE = 0x00B00000
NODE = 6


def _tree(nodes: dict[int, tuple[int, int, int]]) -> bytes:
    data = bytearray(32 * NODE)
    for node, (parent, right, left) in nodes.items():
        struct.pack_into("<hhh", data, node * NODE, parent, right, left)
    return bytes(data)


def test_Lzss_ContractNode_rewrites_the_left_link(h) -> None:
    mem = {TREE: _tree({3: (5, 0, 0), 5: (0, 0, 3)})}
    h.check("Lzss_ContractNode", [TREE, 3, 2], mem=mem, watch={TREE: 32 * NODE})
    parent, right, left = struct.unpack("<hhh", h.emu.read(TREE + 2 * NODE, NODE))
    assert (parent, right, left) == (5, 0, 0), f"new node must take the parent, got {(parent, right, left)}"
    new_parent, _, new_left = struct.unpack("<hhh", h.emu.read(TREE + 5 * NODE, NODE))
    assert new_left == 2, f"parent left link must point at the new node, got {new_left}"
    old_parent = struct.unpack("<h", h.emu.read(TREE + 3 * NODE, 2))[0]
    assert old_parent == 0, f"old node parent must be cleared, got {old_parent}"


def test_Lzss_ContractNode_rewrites_the_right_link(h) -> None:
    mem = {TREE: _tree({3: (5, 0, 0), 5: (0, 3, 0)})}
    h.check("Lzss_ContractNode", [TREE, 3, 4], mem=mem, watch={TREE: 32 * NODE})
    _, right, _ = struct.unpack("<hhh", h.emu.read(TREE + 5 * NODE, NODE))
    assert right == 4, f"parent right link must point at the new node, got {right}"
