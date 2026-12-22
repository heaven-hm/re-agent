"""Dedicated differential test for TaskNote_Free (retail VA 0x004F0C90).

Retail drops the task reference stored at ``note + 8`` through TaskRef_Remove
(0x00401B20), unlinks the note with List_Remove (0x004AF960), then returns it to
the allocator with Mem_Free (0x004B0D10) -- in that order, leaving the reference
field itself alone.

A fake replaces a callee only on the guest side, so the C11 run calls the real
TaskRef_Remove, List_Remove and Mem_Free. The fixture supplies what they need:
the task-reference registry (tests/fixtures/task_ref.py), a live list neighbour
for the note's node header, and a real Mem_Alloc block prefix. Only the CRT free
is faked, because it is not a native and the harness heap is not the guest
allocator.
"""
from __future__ import annotations

import struct

from tests.fixtures import mem_block as memb
from tests.fixtures import task_ref
from tests.fixtures.guest_layout import checked, dependency, guest_object

NOTE_SIZE = 0x20
NOTE_REF_FIELD = 8
TASK_REF_COUNT = task_ref.TASK_REF_COUNT
CRT_FREE = 0x004A6A50


def test_TaskNote_Free_drops_the_ref_unlinks_then_frees(h) -> None:
    state: dict[str, int] = {}

    deps = [
        dependency(
            "TaskRef_Remove",
            lambda harness, **ctx: task_ref.seed_registry(
                harness, slot=state["note"] + NOTE_REF_FIELD
            ),
            why_faked="reference counting is not the behaviour under test",
            needs="task-reference registry globals 0x00567C38..0x00567C4C keyed by slot address",
        ),
        dependency(
            "List_Remove",
            lambda harness, **ctx: None,
            why_faked="unlinking is covered by test_List_Remove",
            needs="a live neighbour in the note's node header",
        ),
        dependency(
            "Mem_Free",
            lambda harness, **ctx: None,
            why_faked="the allocator is covered by test_Mem_Free behaviour",
            needs="a Mem_Alloc block prefix (user pointer at base + 0x1C)",
        ),
    ]

    def setup(harness):
        base, note = memb.mem_block(harness, NOTE_SIZE)
        sentinel = harness.alloc(struct.pack("<III", 0, 0, 0))
        harness.write(sentinel + 4, struct.pack("<I", sentinel + 8))
        # Both the note and the Mem_Alloc block are list nodes: the native unlinks
        # the note, Mem_Free unlinks the block.
        harness.write(note, struct.pack("<II", sentinel + 4, sentinel))
        harness.write(base, struct.pack("<II", sentinel + 4, sentinel))
        task = guest_object(harness, 0x20, tail=0x00)
        harness.write(note + NOTE_REF_FIELD, struct.pack("<I", task))
        state.update(base=base, note=note, task=task, sentinel=sentinel)
        for dep in deps:
            dep.satisfy(harness)
        return [note]

    h.check("TaskNote_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
    checked(deps)
    note, task = state["note"], state["task"]
    assert struct.unpack("<I", h.emu.read(note + NOTE_REF_FIELD, 4))[0] == task, (
        "retail leaves the reference field alone; clearing it would be a divergence"
    )
    assert struct.unpack("<I", h.emu.read(TASK_REF_COUNT, 4))[0] == 0, (
        "the registry must come back to zero live references"
    )
