"""Dedicated differential test for AIKickGrenade_End (retail VA 0x0048E230).

Retail chases ``action + 0x28`` to a state object and releases the task reference
at ``state + 0x28`` through TaskRef_Remove (0x00401B20) only when it is non-null.
The zeroed buffer read null at both hops; the fixture builds both hops.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

ACTION_STATE_FIELD = 0x28
STATE_REF_FIELD = 0x28


def test_AIKickGrenade_End_releases_the_state_reference(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        ai_state = guest_object(harness, 0x40, fields=[(STATE_REF_FIELD, 4, slots[0])])
        action = guest_object(harness, 0x40, fields=[(ACTION_STATE_FIELD, 4, ai_state)])
        human_ai = guest_object(harness, 0x40, tail_fill=0x11)
        state.update(action=action, ai_state=ai_state, task=tasks[0])
        return [human_ai, action]

    h.check("AIKickGrenade_End", setup=setup)
    assert struct.unpack("<i", h.emu.read(state["task"] + 0x18, 4))[0] == 1
    assert ref_object.task_ref_count(h) == 0
    assert struct.unpack("<I", h.emu.read(state["ai_state"] + STATE_REF_FIELD, 4))[0] != 0


def test_AIKickGrenade_End_null_state_reference_skips_the_release(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        ai_state = guest_object(harness, 0x40, fields=[(STATE_REF_FIELD, 4, 0)], tail_fill=0x22)
        action = guest_object(harness, 0x40, fields=[(ACTION_STATE_FIELD, 4, ai_state)])
        human_ai = guest_object(harness, 0x40)
        state.update(ai_state=ai_state)
        return [human_ai, action]

    h.check("AIKickGrenade_End", setup=setup)
    assert h.emu.read(state["ai_state"] + STATE_REF_FIELD, 4) == bytes(4)
    assert struct.unpack("<i", h.emu.read(ref_object.TASK_REF_COUNT, 4))[0] == 0
