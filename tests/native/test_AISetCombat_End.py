"""Dedicated differential test for AISetCombat_End (retail VA 0x0048E5F0).

Retail chases ``action + 0x28`` to a state object and releases the two task
references at ``state + 0x24`` and ``state + 0x20`` through TaskRef_Remove
(0x00401B20), each only when non-null. The fixture drives every combination of
the two branches with seeded reference slots.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

ACTION_STATE_FIELD = 0x28
FIRST_REF_FIELD = 0x24
SECOND_REF_FIELD = 0x20


def _run(h, *, first: bool, second: bool) -> dict[str, int]:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 2, refcount=2)
        fields = [
            (FIRST_REF_FIELD, 4, slots[0] if first else 0),
            (SECOND_REF_FIELD, 4, slots[1] if second else 0),
        ]
        ai_state = guest_object(harness, 0x40, fields=fields, tail_fill=0x22)
        action = guest_object(harness, 0x40, fields=[(ACTION_STATE_FIELD, 4, ai_state)])
        human_ai = guest_object(harness, 0x40)
        state.update(slots=slots, tasks=tasks, ai_state=ai_state)
        return [human_ai, action]

    h.check("AISetCombat_End", setup=setup)
    return state


def test_AISetCombat_End_releases_both_references(h) -> None:
    state = _run(h, first=True, second=True)
    assert struct.unpack("<i", h.emu.read(state["tasks"][0] + 0x18, 4))[0] == 1
    assert struct.unpack("<i", h.emu.read(state["tasks"][1] + 0x18, 4))[0] == 2
    assert ref_object.task_ref_count(h) == 0


def test_AISetCombat_End_releases_each_single_reference(h) -> None:
    for first, second in ((True, False), (False, True)):
        state = _run(h, first=first, second=second)
        if first:
            assert struct.unpack("<i", h.emu.read(state["tasks"][0] + 0x18, 4))[0] == 1
            assert struct.unpack("<i", h.emu.read(state["tasks"][1] + 0x18, 4))[0] == 3
        else:
            assert struct.unpack("<i", h.emu.read(state["tasks"][0] + 0x18, 4))[0] == 2
            assert struct.unpack("<i", h.emu.read(state["tasks"][1] + 0x18, 4))[0] == 2
        assert ref_object.task_ref_count(h) == 1


def test_AISetCombat_End_skips_both_when_null(h) -> None:
    state = _run(h, first=False, second=False)
    assert struct.unpack("<i", h.emu.read(ref_object.TASK_REF_COUNT, 4))[0] == 2
    assert struct.unpack("<i", h.emu.read(state["tasks"][0] + 0x18, 4))[0] == 2
    assert struct.unpack("<i", h.emu.read(state["tasks"][1] + 0x18, 4))[0] == 3
