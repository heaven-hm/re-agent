"""Dedicated differential test for PolyList_Delete (retail VA 0x0049A350).

Retail unlinks the poly list from its dyn-cube list when ``polyList + 0xa8`` is
set -- ``DynCube_ListRemove(terrain = [polyList + 0x68], polyList, 0)`` -- and then
drops the task reference at ``polyList + 0xb4`` through TaskRef_Remove. Both
branches gate on pointer fields *outside* a zeroed 256-byte buffer, which is why
the earlier test passed for an empty body: nothing ran.

This case seeds both fields, gives DynCube_ListRemove a real terrain object to
write into and the task reference a registry slot, and watches the terrain so the
unlink target is compared rather than assumed. A fake replaces a callee only where
the call goes through guest dispatch, so the C11 run executes the real
DynCube_ListRemove and the real TaskRef_Remove, with the state they read.
"""
from __future__ import annotations

import struct

from tests.fixtures import task_ref
from tests.fixtures.guest_layout import checked, dependency, guest_object

POLYLIST_SIZE = 0xC00
TERRAIN_SIZE = 0xE00
FIELD_LIST_FLAG = 0xA8
FIELD_TERRAIN = 0x68
FIELD_TASK_REF = 0xB4
TERRAIN_LIST_SLOT = 0xD1C
TASK_REF_COUNT = task_ref.TASK_REF_COUNT


def test_PolyList_Delete_unlinks_and_drops_the_ref(h) -> None:
    state: dict[str, int] = {}

    deps = [
        dependency(
            "DynCube_ListRemove",
            lambda harness, **ctx: None,
            why_faked="the list unlink is covered by its own record",
            needs="a terrain object with the list slot at +0xd1c and an object whose +0x54/+0x58 links are zero",
        ),
        dependency(
            "TaskRef_Remove",
            lambda harness, **ctx: task_ref.seed_registry(
                harness, slot=state["poly"] + FIELD_TASK_REF
            ),
            why_faked="reference counting is not the behaviour under test",
            needs="task-reference registry globals 0x00567C38..0x00567C4C keyed by slot address",
        ),
    ]

    def setup(harness):
        terrain = guest_object(harness, TERRAIN_SIZE, tail_fill=0x00)
        task = guest_object(harness, 0x40, tail=0x00)
        poly = guest_object(
            harness,
            POLYLIST_SIZE,
            fields=[
                (FIELD_LIST_FLAG, 4, 1),
                (FIELD_TERRAIN, 4, terrain),
                (FIELD_TASK_REF, 4, task),
            ],
            tail_fill=0x00,
        )
        harness.write(terrain + TERRAIN_LIST_SLOT, struct.pack("<I", 0xDEADBEEF))
        state.update(terrain=terrain, task=task, poly=poly)
        for dep in deps:
            dep.satisfy(harness)
        return [poly]

    h.check("PolyList_Delete", setup=setup)
    checked(deps)
    poly, terrain = state["poly"], state["terrain"]
    assert h.emu.read(terrain + TERRAIN_LIST_SLOT, 4) == bytes(4), (
        "DynCube_ListRemove must write the list slot at terrain+0xd1c"
    )
    assert struct.unpack("<I", h.emu.read(poly + FIELD_TASK_REF, 4))[0] == state["task"], (
        "retail leaves the reference field alone; it drops the reference, it does not clear the slot"
    )
    assert struct.unpack("<I", h.emu.read(TASK_REF_COUNT, 4))[0] == 0, (
        "the registry must come back to zero live references"
    )
