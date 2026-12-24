"""Dedicated differential test for Lzss_AddString (US retail VA 0x00530630).

The first argument is the LZSS tree buffer itself: an array of 6-byte nodes (`parent`
+0, right link +2, left link +4) with the current root index at tree+0x3004, and the
0x800-byte window the strings live in passed as the second argument. Retail compares
the string at the root against the string at the requested node, walks one link per
mismatch until it finds a null link, and inserts the node there. The narrow stack read
is recorded in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

LZSS_NODE = 0x00B01000
WINDOW = 0x00B10000
MATCH = 0x00B03000
NODE = 6


def _tree(root: int, nodes: dict[int, tuple[int, int, int]]) -> dict[int, bytes]:
    tree = bytearray(0x3008)
    struct.pack_into("<h", tree, 0x3004, root)
    for index, (parent, right, left) in nodes.items():
        struct.pack_into("<hhh", tree, index * NODE, parent, right, left)
    return {LZSS_NODE: bytes(tree), WINDOW: bytes(0x800)}


def test_Lzss_AddString_inserts_the_node_on_the_left_link(h) -> None:
    mem = _tree(1, {1: (0, 0, 0)})
    window = bytearray(mem[WINDOW])
    window[1] = ord("A")
    window[2] = ord("B")
    mem[WINDOW] = bytes(window)
    result = h.check("Lzss_AddString", [LZSS_NODE, WINDOW, 2, MATCH], mem=mem,
                     watch={LZSS_NODE: 0x3008})
    assert result.eax == 0, f"a mismatch at the first byte must return the running length 0, got {result.eax}"
    left = struct.unpack("<h", h.emu.read(LZSS_NODE + 1 * NODE + 4, 2))[0]
    assert left == 2, f"the node must be linked on the root's left child, got {left}"
    parent = struct.unpack("<h", h.emu.read(LZSS_NODE + 2 * NODE, 2))[0]
    assert parent == 1, f"the inserted node's parent must be the root, got {parent}"


def test_Lzss_AddString_returns_zero_for_a_null_node(h) -> None:
    mem = _tree(1, {1: (0, 0, 0)})
    result = h.check("Lzss_AddString", [LZSS_NODE, WINDOW, 0, MATCH], mem=mem,
                     watch={LZSS_NODE: 0x3008})
    assert result.eax == 0, f"a null node index must short-circuit to zero, got {result.eax}"
