"""Dedicated differential test for Human_SetAttached (retail VA 0x00463700).

Same shape as Human_SetGround at a different slot: retail drops the reference at
``human + 0x7b0`` through TaskRef_Remove (0x00401B20), clears the field, and only
stores a new reference when a task argument is supplied. This case drives the
branch that always executes -- a stale reference and no new task -- and asserts
the clear and the registry count, not just the returned eax.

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

ATTACHED_FIELD = 0x7B0
HUMAN_SIZE = 0x800
TASK_REF_COUNT = task_ref.TASK_REF_COUNT


def test_Human_SetAttached_clears_a_stale_reference(h) -> None:
    state: dict[str, int] = {}

    deps = [
        dependency(
            "TaskRef_Remove",
            lambda harness, **ctx: task_ref.seed_registry(
                harness, slot=state["human"] + ATTACHED_FIELD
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
            fields=[(ATTACHED_FIELD, 4, stale)],
            tail_fill=0x00,
        )
        state.update(human=human, stale=stale)
        for dep in deps:
            dep.satisfy(harness)
        return [human, 0]

    h.check("Human_SetAttached", setup=setup)
    checked(deps)
    human = state["human"]
    assert h.emu.read(human + ATTACHED_FIELD, 4) == bytes(4), (
        "the attached-reference field must be cleared after the reference is dropped"
    )
    assert struct.unpack("<I", h.emu.read(TASK_REF_COUNT, 4))[0] == 0, (
        "the registry must come back to zero live references"
    )
