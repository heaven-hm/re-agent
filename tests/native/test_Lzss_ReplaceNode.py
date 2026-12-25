"""Differential test for Lzss_ReplaceNode (US retail VA 0x00530580).

Source under test: src/lzss/Lzss_ReplaceNode.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Each node is three 16-bit fields (6 bytes): field 0 is the sibling index, fields +2 and +4
are the parent's two link slots. Retail relinks the parent slot that pointed at `old`,
copies the node into the `new` slot, points both of the new node's children at `new` and
clears the old node's sibling field.
"""
from __future__ import annotations

import struct

NODE = 6


def _tree_bytes() -> bytes:
    data = bytearray(0x60)
    struct.pack_into("<HHH", data, 3 * NODE, 4, 6, 7)      # old node: sibling 4, links 6 and 7
    struct.pack_into("<H", data, 4 * NODE + 2, 3)          # parent's link at +2 points at old
    return bytes(data)


def test_Lzss_ReplaceNode_relinks_the_tree(h) -> None:
    seen: dict[str, int] = {}

    def setup(harness):
        tree = harness.alloc(_tree_bytes())
        seen["tree"] = tree
        return [tree, 3, 5]

    h.check("Lzss_ReplaceNode", setup=setup)
    tree = seen["tree"]
    assert h.emu.read(tree + 3 * NODE, 2) == struct.pack("<H", 0)
    assert h.emu.read(tree + 4 * NODE + 2, 2) == struct.pack("<H", 5)
    assert h.emu.read(tree + 5 * NODE, 6) == struct.pack("<HHH", 4, 6, 7)
    assert h.emu.read(tree + 6 * NODE, 2) == struct.pack("<H", 5)
    assert h.emu.read(tree + 7 * NODE, 2) == struct.pack("<H", 5)
