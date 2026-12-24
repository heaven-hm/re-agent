"""Dedicated differential test for Lzss_FindNextNode (US retail VA 0x005305F0).

The LZSS tree is an array of 6-byte nodes: `parent` at +2, `left/next` at +4.
Retail sign-extends the node index (`movsx eax, word [esp+8]`) and walks `+4`
links until one is null, returning the last non-null link. The recovered body
matches; the narrow read is recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TREE = 0x00B00000
NODE = 6


def _tree(parent: dict[int, int], link: dict[int, int], size: int = 64) -> bytes:
    data = bytearray(size * NODE)
    for node, value in parent.items():
        struct.pack_into("<h", data, node * NODE + 2, value)
    for node, value in link.items():
        struct.pack_into("<h", data, node * NODE + 4, value)
    return bytes(data)


def test_Lzss_FindNextNode_returns_the_parent_of_a_leaf(h) -> None:
    mem = {TREE: _tree({3: 7}, {7: 0})}
    result = h.check("Lzss_FindNextNode", [TREE, 3], mem=mem)
    assert result.eax == 7, f"eax must be 7, got {result.eax}"


def test_Lzss_FindNextNode_walks_the_link_chain(h) -> None:
    mem = {TREE: _tree({3: 7}, {7: 9, 9: 0})}
    result = h.check("Lzss_FindNextNode", [TREE, 3], mem=mem)
    assert result.eax == 9, f"eax must be 9, got {result.eax}"
