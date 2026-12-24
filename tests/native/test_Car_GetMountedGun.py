"""Dedicated differential test for Car_GetMountedGun (US retail VA 0x0042FDD0).

Retail asks StationaryGun_GetType (0x00475300) for the type to look for, calls
Task_FindChild on the vehicle's child task list at car+0xE8 and returns its result
(`call 0x401be0; add esp, 8; ret`). The recovered body discarded that pointer and returned
NULL; it now returns the callee's result.

The fixture links a two-entry child list whose second entry carries the type the global at
US 0x005BE388 names. Task_FindChild returns null when a node's successor is null, so the
matching node keeps a non-null successor the scan never reaches.
"""
from __future__ import annotations

import struct

GUN_TYPE_GLOBAL = 0x005BE388
GUN_TYPE = 0x1234
WRONG_TYPE = 0x0042
CHILD_TYPE_OFFSET = 0x1C


holder: dict[str, int] = {}


def _setup(h):
    car = h.alloc(bytes(0x100))
    task = h.alloc(bytes(0x10))
    wrong_child = h.alloc(bytes(0x40))
    matching_child = h.alloc(bytes(0x40))
    end_marker = h.alloc(bytes(0x10))
    h.write(car + 0xE8, struct.pack("<I", task))
    h.write(task + 8, struct.pack("<I", wrong_child))
    h.write(wrong_child, struct.pack("<I", matching_child))
    h.write(wrong_child + CHILD_TYPE_OFFSET, struct.pack("<H", WRONG_TYPE))
    h.write(matching_child, struct.pack("<I", end_marker))
    h.write(matching_child + CHILD_TYPE_OFFSET, struct.pack("<H", GUN_TYPE))
    holder["matching_child"] = matching_child
    return [car]


def test_Car_GetMountedGun_returns_the_matching_child(h) -> None:
    result = h.check("Car_GetMountedGun", setup=_setup, mem={GUN_TYPE_GLOBAL: struct.pack("<H", GUN_TYPE)})
    matching_child = holder["matching_child"]
    assert result.eax != 0, "a matching child exists, so the returned task pointer is not NULL"
    assert result.eax == matching_child, (
        f"the matching child is {matching_child:#x}, the native returned {result.eax:#x}")
