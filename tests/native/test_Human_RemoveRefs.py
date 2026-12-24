"""Dedicated differential test for Human_RemoveRefs (retail VA 0x0045EFD0).

Retail releases the six task references held on a human at +0x768, +0x7b0,
+0x7b4, +0x838, +0x83c and +0x840, each through TaskRef_Remove (0x00401B20) and
each gated on a non-null slot. The zeroed sweep buffer left all six branches
untaken; this fixture populates them from the registry and asserts each release.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

HUMAN_SIZE = 0x860
REF_FIELDS = (0x768, 0x7B0, 0x7B4, 0x838, 0x83C, 0x840)


def test_Human_RemoveRefs_releases_all_six_references(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, len(REF_FIELDS), refcount=2)
        human = guest_object(
            harness,
            HUMAN_SIZE,
            fields=[(field, 4, slot) for field, slot in zip(REF_FIELDS, slots)],
            tail_fill=0x5A,
        )
        state.update(slots=slots, tasks=tasks, human=human)
        return [human]

    h.check("Human_RemoveRefs", setup=setup)
    assert ref_object.task_ref_count(h) == 0, "every live reference must be released"
    for index, task in enumerate(state["tasks"]):
        assert struct.unpack("<i", h.emu.read(task + 0x18, 4))[0] == 1 + index, (
            f"task {index} reference count must fall by one"
        )
    for slot in state["slots"]:
        assert struct.unpack("<I", h.emu.read(slot, 4))[0] != 0, (
            "TaskRef_Remove leaves the slot value alone"
        )


def test_Human_RemoveRefs_skips_null_references(h) -> None:
    """Boundary: six null fields skip all six calls and leave the registry at zero."""
    state: dict[str, int] = {}

    def setup(harness):
        human = guest_object(harness, HUMAN_SIZE, fields=[(field, 4, 0) for field in REF_FIELDS], tail_fill=0xC3)
        state.update(human=human)
        return [human]

    h.check("Human_RemoveRefs", setup=setup)
    assert struct.unpack("<i", h.emu.read(ref_object.TASK_REF_COUNT, 4))[0] == 0
    for field in REF_FIELDS:
        assert h.emu.read(state["human"] + field, 4) == bytes(4)


def test_Human_RemoveRefs_releases_only_the_populated_fields(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 3, refcount=2)
        populated = (0x768, 0x7B4, 0x840)
        human = guest_object(
            harness,
            HUMAN_SIZE,
            fields=[(field, 4, 0) for field in REF_FIELDS]
            + [(field, 4, slot) for field, slot in zip(populated, slots)],
            tail_fill=0x11,
        )
        state.update(tasks=tasks)
        return [human]

    h.check("Human_RemoveRefs", setup=setup)
    assert ref_object.task_ref_count(h) == 0
    for index, task in enumerate(state["tasks"]):
        assert struct.unpack("<i", h.emu.read(task + 0x18, 4))[0] == 1 + index
