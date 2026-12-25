"""Differential test for Iff_FindForm (US retail VA 0x00517890).

Retail walks an IFF node chain: a FORM node (tag 0x464F524D at +0x10) matches on its
+0x14 type or recurses into the child at +8; any other node matches on its +0x14 type.
The decompiler rendered the recursion as a function-pointer call through the symbol
itself; the body now calls itself directly.
"""
from __future__ import annotations

import struct

FORM_TAG = 0x464F524D


def _node(next_node=0, child=0, tag=0, node_type=0):
    return struct.pack("<IIIIII", next_node, 0, child, 0, tag, node_type)


def test_Iff_FindForm_finds_a_nested_form(h) -> None:
    box = {}

    def setup(harness):
        child = harness.alloc(bytes(0x20))
        root = harness.alloc(bytes(0x20))
        sibling = harness.alloc(bytes(0x20))
        harness.write(child, _node(tag=FORM_TAG, node_type=9))
        harness.write(root, _node(next_node=sibling, child=child, tag=FORM_TAG, node_type=1))
        harness.write(sibling, _node(node_type=5))
        box["expected"] = child
        return [root, 9]

    result = h.check("Iff_FindForm", setup=setup)
    assert result.eax == box["expected"]


def test_Iff_FindForm_falls_through_to_the_sibling(h) -> None:
    box = {}

    def setup(harness):
        child = harness.alloc(bytes(0x20))
        sibling = harness.alloc(bytes(0x20))
        root = harness.alloc(bytes(0x20))
        harness.write(child, _node(tag=FORM_TAG, node_type=9))
        harness.write(root, _node(next_node=sibling, child=child, tag=FORM_TAG, node_type=1))
        harness.write(sibling, _node(node_type=5))
        box["expected"] = sibling
        return [root, 5]

    result = h.check("Iff_FindForm", setup=setup)
    assert result.eax == box["expected"]


def test_Iff_FindForm_returns_null_when_absent(h) -> None:
    def setup(harness):
        root = harness.alloc(bytes(0x20))
        harness.write(root, _node(tag=FORM_TAG, node_type=1))
        return [root, 77]

    result = h.check("Iff_FindForm", setup=setup)
    assert result.eax == 0
