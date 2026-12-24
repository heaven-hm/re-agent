"""Dedicated differential test for Sound_ListPush (retail VA 0x00495620).

Exactly one src function under test: Sound_ListPush (src/sound/Sound_ListPush.c). Retail
is `mov ecx,[esp+8] (slot holding the head); mov eax,[esp+4] (node); mov edx,[ecx]; mov
[eax+4],0; mov [eax],edx; mov edx,[ecx]; test edx,edx; je +3; mov [edx+4],eax; mov [ecx],
eax; ret`: the node is pushed onto the head of the list and the previous head's back
pointer becomes the node.

The fixture covers an empty list and a list with one existing head, asserting the head
slot, the node's two links and the old head's back pointer.
"""
from __future__ import annotations

import struct

HEAD_SLOT = 0x00B02000
NODE = 0x00B01000
EXISTING = 0x00B03000


def test_Sound_ListPush_empty_list(h) -> None:
    mem = {
        HEAD_SLOT: struct.pack("<I", 0),
        NODE: struct.pack("<II", 0xDEADBEEF, 0xDEADBEEF),
    }
    h.check(
        "Sound_ListPush",
        [NODE, HEAD_SLOT],
        mem=mem,
        watch={HEAD_SLOT: 4, NODE: 8},
    )
    assert int.from_bytes(h.emu.read(HEAD_SLOT, 4), "little") == NODE
    assert int.from_bytes(h.emu.read(NODE, 4), "little") == 0
    assert int.from_bytes(h.emu.read(NODE + 4, 4), "little") == 0


def test_Sound_ListPush_existing_head(h) -> None:
    mem = {
        HEAD_SLOT: struct.pack("<I", EXISTING),
        NODE: struct.pack("<II", 0xDEADBEEF, 0xDEADBEEF),
        EXISTING: struct.pack("<II", 0, 0),
    }
    h.check(
        "Sound_ListPush",
        [NODE, HEAD_SLOT],
        mem=mem,
        watch={HEAD_SLOT: 4, NODE: 8, EXISTING: 8},
    )
    assert int.from_bytes(h.emu.read(HEAD_SLOT, 4), "little") == NODE
    assert int.from_bytes(h.emu.read(NODE, 4), "little") == EXISTING
    assert int.from_bytes(h.emu.read(NODE + 4, 4), "little") == 0
    assert int.from_bytes(h.emu.read(EXISTING + 4, 4), "little") == NODE
