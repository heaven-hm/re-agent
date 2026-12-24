"""Dedicated differential test for Human_SetClimbObject (retail VA 0x004636A0).

Retail drops the existing climb reference at ``human + 0x7b4`` through
TaskRef_Remove (0x00401B20), clears the field, then when the task argument is
non-null adds a reference through TaskRef_Add (0x00401AE0), stores the returned
slot address and returns that same address in eax. The recovered body used to
return a constant zero, which hid the add path's return value; it now returns the
slot address retail returns.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

CLIMB_FIELD = 0x7B4


def test_Human_SetClimbObject_drops_the_stale_reference(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        human = guest_object(
            harness, 0x800, fields=[(CLIMB_FIELD, 4, slots[0])], tail_fill=0x11
        )
        state.update(human=human, task=tasks[0])
        return [human, 0]

    result = h.check("Human_SetClimbObject", setup=setup)
    assert result.eax == 0, "a null task argument returns zero"
    assert struct.unpack("<i", h.emu.read(state["task"] + 0x18, 4))[0] == 1
    assert ref_object.task_ref_count(h) == 0
    assert h.emu.read(state["human"] + CLIMB_FIELD, 4) == bytes(4), (
        "the stale field must be cleared after the release"
    )


def test_Human_SetClimbObject_adds_a_reference_and_returns_its_slot(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slot = ref_object.empty_ref_registry(harness)
        human = guest_object(harness, 0x800, fields=[(CLIMB_FIELD, 4, 0)], tail_fill=0x22)
        task = guest_object(harness, 0x40, tail_fill=0x05)
        ref_object.put(harness, task + 0x18, struct.pack("<i", 5))
        state.update(human=human, task=task, slot=slot)
        return [human, task]

    result = h.check("Human_SetClimbObject", setup=setup)
    assert result.eax == state["slot"], (
        f"TaskRef_Add returns its slot address, eax={result.eax:#x}"
    )
    assert struct.unpack("<I", h.emu.read(state["human"] + CLIMB_FIELD, 4))[0] == result.eax
    assert struct.unpack("<i", h.emu.read(state["task"] + 0x18, 4))[0] == 6
    assert ref_object.task_ref_count(h) == 1


def test_Human_SetClimbObject_replaces_an_existing_reference(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        human = guest_object(
            harness, 0x800, fields=[(CLIMB_FIELD, 4, slots[0])], tail_fill=0x33
        )
        replacement = guest_object(harness, 0x40, tail_fill=0x07)
        ref_object.put(harness, replacement + 0x18, struct.pack("<i", 9))
        state.update(human=human, old_task=tasks[0], replacement=replacement)
        return [human, replacement]

    result = h.check("Human_SetClimbObject", setup=setup)
    assert result.eax != 0
    assert struct.unpack("<i", h.emu.read(state["old_task"] + 0x18, 4))[0] == 1
    assert struct.unpack("<i", h.emu.read(state["replacement"] + 0x18, 4))[0] == 10
    assert struct.unpack("<i", h.emu.read(ref_object.TASK_REF_COUNT, 4))[0] == 1
