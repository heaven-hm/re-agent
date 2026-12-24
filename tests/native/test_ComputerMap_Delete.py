"""Dedicated differential test for ComputerMap_Delete (retail VA 0x0046AA80).

Retail zeroes global 0x005BDD98, releases the target reference at ``map + 0x90``
when present, then reads the active view through Computer_GetView (0x0046C070):
only a non-null view receives Viewport_SetDrawWorld(view, 0) (0x004E8250) and
Viewport_SetList(view, 0, 0) (0x004E8220). The fixture drives both the reference
branch and the view branch.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

GLOBAL_5BDD98 = 0x005BDD98
VIEW_GLOBAL = 0x005BE2CC
REF_FIELD = 0x90
VIEW_FIELD = 0x130


def test_ComputerMap_Delete_releases_target_and_clears_view(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        slots, tasks = ref_object.live_refs(harness, 1, refcount=2)
        computer_map = guest_object(harness, 0xA0, fields=[(REF_FIELD, 4, slots[0])])
        view = guest_object(harness, 0x140, tail_fill=0x66)
        host = guest_object(harness, 0x140, fields=[(VIEW_FIELD, 4, view)])
        harness.write(GLOBAL_5BDD98, struct.pack("<I", 0xDEADBEEF))
        harness.write(VIEW_GLOBAL, struct.pack("<I", host))
        state.update(computer_map=computer_map, task=tasks[0], view=view, host=host)
        return [computer_map]

    h.check("ComputerMap_Delete", setup=setup)
    assert struct.unpack("<i", h.emu.read(state["task"] + 0x18, 4))[0] == 1
    assert ref_object.task_ref_count(h) == 0
    assert h.emu.read(GLOBAL_5BDD98, 4) == bytes(4), "retail clears 0x005BDD98"
    assert h.emu.read(state["view"] + 0xC0, 4) == bytes(4), "SetDrawWorld(view, 0)"
    assert h.emu.read(state["view"] + 0xB1, 1) == b"\x00", "SetList(view, 0, 0)"


def test_ComputerMap_Delete_without_view_or_target_only_clears_the_global(h) -> None:
    """Boundary: a null target and an absent view leave the map's memory alone."""
    state: dict[str, int] = {}

    def setup(harness):
        computer_map = guest_object(harness, 0xA0, fields=[(REF_FIELD, 4, 0)], tail_fill=0x44)
        harness.write(GLOBAL_5BDD98, struct.pack("<I", 0x12345678))
        harness.write(VIEW_GLOBAL, bytes(4))
        state.update(computer_map=computer_map)
        return [computer_map]

    h.check("ComputerMap_Delete", setup=setup)
    assert h.emu.read(GLOBAL_5BDD98, 4) == bytes(4)
    assert h.emu.read(state["computer_map"] + REF_FIELD, 4) == bytes(4)
