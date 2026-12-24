"""Dedicated differential test for Soldier_EnsureWeapon (retail VA 0x0045D360).

Retail reads slot 0 of the weapon array at ``human + 0x4c4`` through
WeaponSlots_Get (0x004F2060); when a weapon is already there it returns at once.
Otherwise it takes ``WeaponType_GetMaxId() + 1`` and walks the wrapped indices
``1..max`` through Task_FindWeapon (0x00413CC0), installing a found weapon with
WeaponSlots_Set (0x004F2070). The zeroed sweep buffer made the slot empty and
the max id zero, and the body's only observable change is the callee sequence.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object

SLOTS_FIELD = 0x4C4
WEAPON_MAX_ID_GLOBAL = 0x005391B4
HUMAN_SIZE = 0x520
TASK_FIND_WEAPON = 0x00413CC0


def test_Soldier_EnsureWeapon_keeps_an_existing_slot(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        weapon = guest_object(harness, 0x40, tail_fill=0x33)
        human = guest_object(harness, HUMAN_SIZE, tail_fill=0x00)
        ref_object.put(harness, human + SLOTS_FIELD, struct.pack("<I", weapon))
        harness.write(WEAPON_MAX_ID_GLOBAL, struct.pack("<i", 0))
        state.update(human=human, weapon=weapon)
        return [human]

    h.check("Soldier_EnsureWeapon", setup=setup)
    assert struct.unpack("<I", h.emu.read(state["human"] + SLOTS_FIELD, 4))[0] == state["weapon"]


def test_Soldier_EnsureWeapon_walks_the_weapon_type_range(h) -> None:
    """Empty slot with max id 0: one pass at index 0, no weapon found."""
    state: dict[str, int] = {}

    def setup(harness):
        human = guest_object(harness, HUMAN_SIZE, tail_fill=0x00)
        task_list_head = guest_object(harness, 0x20, tail_fill=0x00)
        ref_object.put(harness, human + 8, struct.pack("<I", task_list_head))
        harness.write(WEAPON_MAX_ID_GLOBAL, struct.pack("<i", 0))
        state.update(human=human)
        return [human]

    h.check("Soldier_EnsureWeapon", setup=setup, fakes={TASK_FIND_WEAPON: (2, 0, 0)})
    calls = h.emu.calls(1)
    assert calls and calls[0][0] == TASK_FIND_WEAPON, "Task_FindWeapon must be reached"
    assert struct.unpack("<I", h.emu.read(state["human"] + SLOTS_FIELD, 4))[0] == 0


def test_Soldier_EnsureWeapon_walks_a_two_type_range(h) -> None:
    """Max id 1: the wrapped loop visits two indices (1 then 0)."""
    state: dict[str, int] = {}

    def setup(harness):
        human = guest_object(harness, HUMAN_SIZE, tail_fill=0x00)
        task_list_head = guest_object(harness, 0x20, tail_fill=0x00)
        ref_object.put(harness, human + 8, struct.pack("<I", task_list_head))
        harness.write(WEAPON_MAX_ID_GLOBAL, struct.pack("<i", 1))
        state.update(human=human)
        return [human]

    h.check("Soldier_EnsureWeapon", setup=setup, fakes={TASK_FIND_WEAPON: (2, 0, 0)})
    calls = h.emu.calls(1)
    assert [c[1][1] for c in calls] == [1, 0], "the wrapped loop visits indices 1 then 0"
    assert struct.unpack("<I", h.emu.read(state["human"] + SLOTS_FIELD, 4))[0] == 0
