"""Dedicated differential test for List_Remove (retail VA 0x004AF960).

Exactly one src function under test: ``List_Remove`` (src/list/List_Remove.c).
A ``Node`` is two 32-bit words: next at 0x00, prev at 0x04. Unlinking a middle
node must write next into prev->next, write prev into next->prev, and zero the
removed node. The harness allocates all three nodes, so every word is compared
against US retail through igi1 DIFF + Unicorn. Cases cover a middle node with
sentinel neighbours and a self-referential node whose next/prev both point at
itself, exposing any uninitialised write.
"""
from __future__ import annotations

import struct


def _node(h, next_addr: int, prev_addr: int) -> int:
    return h.alloc(struct.pack("<II", next_addr, prev_addr))


def test_List_Remove(h) -> None:
    for mode in ("middle", "extremes", "self"):
        made: dict[str, int] = {}

        def setup(harness, mode=mode, made=made):
            if mode == "self":
                target = harness.alloc(16)
                made["target"] = target
                harness.write(target, struct.pack("<II", target, target))
                made["next"] = target
                made["prev"] = target
            else:
                next_node = _node(harness, 0x11111111, 0x22222222)
                prev_node = _node(harness, 0x33333333, 0x44444444)
                target = _node(harness, next_node, prev_node)
                made.update(target=target, next=next_node, prev=prev_node)
            return [made["target"]]

        h.check("List_Remove", setup=setup)
        target = made["target"]
        if mode == "self":
            assert h.emu.read(target, 8) == bytes(8)
        else:
            next_node, prev_node = made["next"], made["prev"]
            assert struct.unpack("<I", h.emu.read(prev_node, 4))[0] == next_node
            assert struct.unpack("<I", h.emu.read(next_node + 4, 4))[0] == prev_node
            assert h.emu.read(target, 8) == bytes(8), "removed node must be zeroed"
