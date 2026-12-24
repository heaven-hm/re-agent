"""Dedicated differential test for AITarget_Free (retail VA 0x004511D0).

Retail drops the task reference at ``target + 0xc`` through TaskRef_Remove
(0x00401B20), clears the byte at ``+8`` and unlinks the node with List_Remove
(0x004AF960). The fixture populates the reference slot and the node header that
the zeroed sweep buffer left null.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

REF_FIELD = 0xC
CLEARED_BYTE = 8


def test_AITarget_Free_releases_ref_and_unlinks(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=4)
        target = guest_object(
            harness, 0x40, fields=[(REF_FIELD, 4, slots[0])], tail_fill=0x55, tail=0x40
        )
        sentinel = ref_object.link_node(harness, target)
        state.update(target=target, slot=slots[0], task=tasks[0], sentinel=sentinel)
        return [target]

    h.check("AITarget_Free", setup=setup)
    target, slot, task, sentinel = (
        state["target"], state["slot"], state["task"], state["sentinel"]
    )
    assert h.emu.read(target + CLEARED_BYTE, 1) == b"\x00", "retail clears the +8 byte"
    assert struct.unpack("<i", h.emu.read(task + 0x18, 4))[0] == 3
    assert ref_object.task_ref_count(h) == 0
    assert h.emu.read(target, 8) == bytes(8), "List_Remove must unlink the node"
    assert h.emu.read(sentinel, 8) == struct.pack("<II", sentinel, sentinel)
