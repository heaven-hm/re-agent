"""Dedicated differential test for Heli_FindDoor (US retail VA 0x00431AC0).

Retail asks HeliDoor_GetType (0x00427820) for the type to look for, calls Task_FindChild
on the helicopter's child task list at heli+0xE8 and returns its result (`call 0x401be0;
add esp, 8; ret`). The recovered body discarded that pointer and returned NULL; it now
returns the callee's result.

The fixture links a two-entry child list whose second entry carries the type the global at
US 0x0053BB18 names. Task_FindChild returns null when a node's successor is null, so the
matching node keeps a non-null successor the scan never reaches.
"""
from __future__ import annotations

import struct

DOOR_TYPE_GLOBAL = 0x0053BB18
DOOR_TYPE = 0x4321
WRONG_TYPE = 0x0043
CHILD_TYPE_OFFSET = 0x1C


holder: dict[str, int] = {}


def _setup(h):
    heli = h.alloc(bytes(0x100))
    task = h.alloc(bytes(0x10))
    wrong_child = h.alloc(bytes(0x40))
    matching_child = h.alloc(bytes(0x40))
    end_marker = h.alloc(bytes(0x10))
    h.write(heli + 0xE8, struct.pack("<I", task))
    h.write(task + 8, struct.pack("<I", wrong_child))
    h.write(wrong_child, struct.pack("<I", matching_child))
    h.write(wrong_child + CHILD_TYPE_OFFSET, struct.pack("<H", WRONG_TYPE))
    h.write(matching_child, struct.pack("<I", end_marker))
    h.write(matching_child + CHILD_TYPE_OFFSET, struct.pack("<H", DOOR_TYPE))
    holder["matching_child"] = matching_child
    return [heli]


def test_Heli_FindDoor_returns_the_matching_door_task(h) -> None:
    result = h.check("Heli_FindDoor", setup=_setup, mem={DOOR_TYPE_GLOBAL: struct.pack("<H", DOOR_TYPE)})
    matching_child = holder["matching_child"]
    assert result.eax != 0, "a matching door exists, so the returned task pointer is not NULL"
    assert result.eax == matching_child, (
        f"the matching door is {matching_child:#x}, the native returned {result.eax:#x}")
