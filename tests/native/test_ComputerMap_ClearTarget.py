"""Dedicated differential test for ComputerMap_ClearTarget (retail VA 0x0046A0A0).

Retail takes the branch at ``map + 0x90``: when a target task reference is
present it calls TaskRef_Remove (0x00401B20) and stores zero; when it is null the
body returns without touching anything. The zeroed sweep buffer only ever took
the skip path.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

REF_FIELD = 0x90


def test_ComputerMap_ClearTarget_releases_and_zeroes_the_target(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        computer_map = guest_object(harness, 0xA0, fields=[(REF_FIELD, 4, slots[0])])
        state.update(computer_map=computer_map, task=tasks[0])
        return [computer_map]

    h.check("ComputerMap_ClearTarget", setup=setup)
    assert struct.unpack("<i", h.emu.read(state["task"] + 0x18, 4))[0] == 1
    assert ref_object.task_ref_count(h) == 0
    assert h.emu.read(state["computer_map"] + REF_FIELD, 4) == bytes(4), (
        "retail clears the target field only on the taken branch"
    )


def test_ComputerMap_ClearTarget_null_target_is_untouched(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        computer_map = guest_object(harness, 0xA0, fields=[(REF_FIELD, 4, 0)], tail_fill=0x77)
        state.update(computer_map=computer_map)
        return [computer_map]

    h.check("ComputerMap_ClearTarget", setup=setup)
    assert h.emu.read(state["computer_map"] + REF_FIELD, 4) == bytes(4)
    assert struct.unpack("<i", h.emu.read(ref_object.TASK_REF_COUNT, 4))[0] == 0
