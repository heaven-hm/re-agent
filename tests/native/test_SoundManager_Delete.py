"""Dedicated differential test for SoundManager_Delete (retail VA 0x0051C0A0).

Retail reads the task-reference slot at ``manager + 0x40`` and, only when it is
non-null, calls TaskRef_Remove (0x00401B20) with that pointer. The zeroed sweep
buffer took the skip branch on every input; this fixture drives both branches
with a seeded reference slot.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

REF_FIELD = 0x40


def test_SoundManager_Delete_drops_the_reference(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        manager = guest_object(harness, 0x80, fields=[(REF_FIELD, 4, slots[0])])
        state.update(manager=manager, slot=slots[0], task=tasks[0])
        return [manager]

    h.check("SoundManager_Delete", setup=setup)
    assert struct.unpack("<i", h.emu.read(state["task"] + 0x18, 4))[0] == 1
    assert ref_object.task_ref_count(h) == 0
    assert struct.unpack("<I", h.emu.read(state["manager"] + REF_FIELD, 4))[0] == state["slot"]


def test_SoundManager_Delete_null_reference_is_untouched(h) -> None:
    """Boundary: a null slot skips TaskRef_Remove and leaves the registry alone."""
    state: dict[str, int] = {}

    def setup(harness):
        manager = guest_object(harness, 0x80, fields=[(REF_FIELD, 4, 0)], tail_fill=0x33)
        state.update(manager=manager)
        return [manager]

    h.check("SoundManager_Delete", setup=setup)
    assert h.emu.read(state["manager"] + REF_FIELD, 4) == bytes(4)
    assert struct.unpack("<i", h.emu.read(ref_object.TASK_REF_COUNT, 4))[0] == 0
