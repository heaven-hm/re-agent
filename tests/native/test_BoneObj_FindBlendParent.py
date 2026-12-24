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
    flagged = h.alloc(_node(flags=BLEND_FLAG))
    flagged_with_child = h.alloc(_node(link=flagged, flags=BLEND_FLAG))
    leaf = h.alloc(_node(link=flagged_with_child))
    root = h.alloc(_node(link=leaf))

    cases = (
        (h.alloc(_node(link=0)), 0),
        (root, flagged_with_child),
        (h.alloc(_node(link=leaf)), flagged_with_child),
    )
    for bone, expected in cases:
        res = h.check("BoneObj_FindBlendParent", args=[bone])
        assert res.eax == expected, f"bone={bone:#x}: eax={res.eax:#x} want {expected:#x}"
