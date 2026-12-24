"""Dedicated differential test for BoneObj_FindBlendParent (US retail VA 0x004D47B0).

Exactly one src function under test: ``BoneObj_FindBlendParent``
(src/anim/BoneObj_FindBlendParent.c). Retail walks the parent chain in the bone field at
``+0x74`` (0x004D47B4-0x004D47CA) and stops at the first node whose flags at ``+4`` carry
bit 0x20000, or at a null link. The cases seed a null link, a chain that runs out, and a
chain that stops on the flag.
"""
from __future__ import annotations

import struct

PARENT_OFFSET = 0x74
FLAGS_OFFSET = 0x04
BLEND_FLAG = 0x00020000
NODE_SIZE = 0x80


def _node(link: int = 0, flags: int = 0) -> bytes:
    blob = bytearray(NODE_SIZE)
    struct.pack_into("<I", blob, FLAGS_OFFSET, flags)
    struct.pack_into("<I", blob, PARENT_OFFSET, link)
    return bytes(blob)


def test_BoneObj_FindBlendParent(h) -> None:
    flagged = h.alloc(NODE_SIZE)
    flagged_with_child = h.alloc(NODE_SIZE)
    leaf = h.alloc(NODE_SIZE)
    root = h.alloc(NODE_SIZE)
    lone = h.alloc(NODE_SIZE)

    seed = {
        flagged: _node(),
        flagged_with_child: _node(link=flagged, flags=BLEND_FLAG),
        leaf: _node(link=flagged_with_child),
        root: _node(link=leaf),
        lone: _node(link=0),
    }
    cases = (
        (lone, 0),
        (root, flagged_with_child),
        (h.alloc(NODE_SIZE), flagged_with_child),
    )
    broken = cases[2][0]
    seed[broken] = _node(link=leaf)
    for bone, expected in cases:
        res = h.check("BoneObj_FindBlendParent", args=[bone], mem=seed)
        assert res.eax == expected, f"bone={bone:#x}: eax={res.eax:#x} want {expected:#x}"
