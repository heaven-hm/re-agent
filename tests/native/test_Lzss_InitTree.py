"""Differential test for Lzss_InitTree (US retail VA 0x00530470).

Source under test: src/lzss/Lzss_InitTree.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail clears 0xc01 dwords plus a word of the tree, stores the root index word at +0x3004
and marks the node at index `value` (6 bytes per node) as a 0x800 leaf.
"""
from __future__ import annotations

import struct

TREE_BYTES = 0x3010


def test_Lzss_InitTree_clears_the_tree_and_marks_the_root(h) -> None:
    seen: dict[str, int] = {}

    def setup(harness):
        tree = harness.alloc(b"\xAA" * TREE_BYTES)
        seen["tree"] = tree
        return [tree, 5]

    h.check("Lzss_InitTree", setup=setup)
    cleared = bytearray(0x3004)
    cleared[5 * 6:5 * 6 + 6] = struct.pack("<HHH", 0x800, 0, 0)
    assert h.emu.read(seen["tree"], 0x3004) == bytes(cleared)
    assert h.emu.read(seen["tree"] + 0x3004, 2) == struct.pack("<H", 5)
    assert h.emu.read(seen["tree"] + 5 * 6, 6) == struct.pack("<HHH", 0x800, 0, 0)
