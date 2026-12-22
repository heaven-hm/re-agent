"""Dedicated differential test for Human_SetGround (retail VA 0x00463640).

Retail drops the ground-task reference held at ``human + 0x768`` through
TaskRef_Remove (0x00401B20) and clears the field; only when a task argument is
supplied does it store TaskRef_Add's result there. This case drives the branch
that always executes -- a stale reference and no new task -- and asserts the
free, the field clear and the registry count, not just the return.

A fake replaces a callee only on the guest side, so the C11 run calls the real
TaskRef_Remove; the fixture therefore seeds the task-reference registry that
callee reads (tests/fixtures/task_ref.py), keyed by the slot address.

The reassign branch is not covered: TaskRef_Add (0x00401AE0) is not an active
native, so the C11 side would reach it only through guest fallback.
"""
from __future__ import annotations

import struct

from tests.fixtures import task_ref
from tests.fixtures.guest_layout import checked, dependency, guest_object

GROUND_FIELD = 0x768
HUMAN_SIZE = 0x800
TASK_REF_REMOVE = 0x00401B20
TASK_REF_COUNT = task_ref.TASK_REF_COUNT


def test_Human_SetGround_clears_a_stale_ground_task(h) -> None:
    state: dict[str, int] = {}

    deps = [
        dependency(
            "TaskRef_Remove",
            lambda harness, **ctx: task_ref.seed_registry(
                harness, slot=state["human"] + GROUND_FIELD
            ),
            why_faked="reference counting is not the behaviour under test",
            needs="task-reference registry globals 0x00567C38..0x00567C4C keyed by slot address",
        ),
    ]

    def setup(harness):
        stale = guest_object(harness, 0x40, tail=0x00)
        human = guest_object(
            harness,
            HUMAN_SIZE,
            fields=[(GROUND_FIELD, 4, stale)],
            tail_fill=0x00,
        )
        state.update(human=human, stale=stale)
        for dep in deps:
            dep.satisfy(harness)
        return [human, 0]

    h.check("Human_SetGround", setup=setup)
    checked(deps)
    human = state["human"]
    assert h.emu.read(human + GROUND_FIELD, 4) == bytes(4), (
        "the ground-task field must be cleared after the reference is dropped"
    )
    assert struct.unpack("<I", h.emu.read(TASK_REF_COUNT, 4))[0] == 0, (
        "the registry must come back to zero live references"
    )
