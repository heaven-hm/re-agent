"""Dedicated differential test for AmbientArea_Delete (retail VA 0x0044C700).

Retail releases the task reference at ``area + 0x1b8`` through TaskRef_Remove
(0x00401B20) when it is non-null, then frees the VarString embedded at
``area + 0x1bc`` (VarString_Free, 0x004F1340). The zeroed sweep buffer took the
skip branch and handed the callee an empty VarString; the fixture populates the
reference stale field and leaves the embedded VarString in a seeded state whose
own fields are exercised.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

REF_FIELD = 0x1B8
VAR_STRING_FIELD = 0x1BC
AREA_SIZE = 0x260


def test_AmbientArea_Delete_releases_target_and_frees_varstring(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        base, user = ref_object.mem_block_for(harness, 0x20)
        area = guest_object(
            harness,
            AREA_SIZE,
            fields=[
                (REF_FIELD, 4, slots[0]),
                (VAR_STRING_FIELD, 4, user),
                (VAR_STRING_FIELD + 0x4C, 4, 0),
            ],
            tail_fill=0x00,
        )
        state.update(area=area, task=tasks[0], base=base, user=user)
        return [area]

    h.check(
        "AmbientArea_Delete",
        setup=setup,
        fakes={0x004A6A50: (1, 0, 0)},
    )
    assert struct.unpack("<i", h.emu.read(state["task"] + 0x18, 4))[0] == 1
    assert ref_object.task_ref_count(h) == 0
    assert struct.unpack("<I", h.emu.read(state["area"] + REF_FIELD, 4))[0] != 0, (
        "retail leaves the reference field alone"
    )
    assert struct.unpack("<I", h.emu.read(state["area"] + VAR_STRING_FIELD, 4))[0] == 0, (
        "VarString_Free clears the string pointer"
    )


def test_AmbientArea_Delete_null_reference_only_frees_the_varstring(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        area = guest_object(harness, AREA_SIZE, fields=[(VAR_STRING_FIELD, 4, 0)])
        state.update(area=area)
        return [area]

    h.check("AmbientArea_Delete", setup=setup, fakes={0x004A6A50: (1, 0, 0)})
    assert struct.unpack("<i", h.emu.read(ref_object.TASK_REF_COUNT, 4))[0] == 0
    assert h.emu.read(state["area"] + REF_FIELD, 4) == bytes(4)
