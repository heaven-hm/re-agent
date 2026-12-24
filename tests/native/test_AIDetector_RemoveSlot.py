"""Dedicated differential test for AIDetector_RemoveSlot (retail VA 0x004894E0).

Retail reads the task-reference slot pointer from ``detectSlot + 8``, drops the
reference through TaskRef_Remove (0x00401B20), clears the byte at ``+0x2a`` and
unlinks the slot with List_Remove (0x004AF960). The sweep's zeroed buffer left
both branches untouched: it read a null slot and wrote a byte that was already 0.
This fixture populates the slot pointer and the node header, and seeds the real
task-reference registry so the decrement path runs.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

REF_FIELD = 8
CLEARED_BYTE = 0x2A


def test_AIDetector_RemoveSlot_drops_ref_clears_flag_and_unlinks(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        detect = guest_object(
            harness, 0x40, fields=[(REF_FIELD, 4, slots[0])], tail_fill=0xAA, tail=0x40
        )
        sentinel = ref_object.link_node(harness, detect)
        state.update(detect=detect, slot=slots[0], task=tasks[0], sentinel=sentinel)
        return [detect]

    h.check("AIDetector_RemoveSlot", setup=setup)
    detect, slot, task, sentinel = (
        state["detect"], state["slot"], state["task"], state["sentinel"]
    )
    assert h.emu.read(detect + CLEARED_BYTE, 1) == b"\x00", (
        "retail clears the 0x2a byte once the slot is removed"
    )
    assert struct.unpack("<I", h.emu.read(slot, 4))[0] == task
    assert struct.unpack("<i", h.emu.read(task + 0x18, 4))[0] == 1, (
        "TaskRef_Remove must decrement the task's +0x18 reference count"
    )
    assert ref_object.task_ref_count(h) == 0, "the registry must come back to zero live refs"
    assert h.emu.read(detect, 8) == bytes(8), "List_Remove must unlink the slot node"
    assert h.emu.read(sentinel, 8) == struct.pack("<II", sentinel, sentinel)


def test_AIDetector_RemoveSlot_zero_task_ref_still_unlinks(h) -> None:
    """Boundary: a live slot holding a null task still decrements the registry."""
    state: dict[str, int] = {}

    def setup(harness):
        slots, _tasks = ref_object.live_refs(harness, 1, refcount=0)
        harness.write(slots[0], bytes(4))
        detect = guest_object(
            harness, 0x40, fields=[(REF_FIELD, 4, slots[0])], tail_fill=0xAA, tail=0x40
        )
        ref_object.link_node(harness, detect)
        state.update(detect=detect)
        return [detect]

    h.check("AIDetector_RemoveSlot", setup=setup)
    assert ref_object.task_ref_count(h) == 0
    assert h.emu.read(state["detect"] + CLEARED_BYTE, 1) == b"\x00"
