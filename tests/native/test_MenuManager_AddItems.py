"""Dedicated differential test for MenuManager_AddItems (retail VA 0x00418840).

Exactly one src function under test: MenuManager_AddItems (src/menu/MenuManager_AddItems.c).
Retail reads the menu window type from 0x0053B90C, tests the task's type word at task+0x1c
against it through the type graph at 0x00AF5EE8, and when it matches and the flag byte at
task+0x4c is set, appends the task to the manager's item list at menu+0x3c and bumps the
count at menu+0xbc. Otherwise it recurses into the first child at task+8 and follows the
sibling chain.
"""
from __future__ import annotations

import struct

MENU = 0x00C00000
TASK = 0x00B00000
FIRST_CHILD = 0x00B01000
NEXT_CHILD = 0x00B02000
EMPTY_CHILDREN = 0x00B03000
TYPE_TABLE = 0x00AF5EE8
TYPE_STRIDE = 0x30
WINDOW_TYPE_GLOBAL = 0x0053B90C
WINDOW_TYPE = 0x20
MATCHING_TYPE = 0x30


def _type_chain() -> dict[int, bytes]:
    return {TYPE_TABLE + MATCHING_TYPE * TYPE_STRIDE: struct.pack("<H", WINDOW_TYPE)}


def _task(task_type: int, flag: int, child_head: int, siblings: int = 0) -> bytes:
    data = bytearray(0x60)
    struct.pack_into("<I", data, 0, siblings)
    struct.pack_into("<I", data, 8, child_head)
    struct.pack_into("<H", data, 0x1C, task_type)
    data[0x4C] = flag
    return bytes(data)


def _mem(menu_count: int, root: bytes, extra: dict[int, bytes]) -> dict[int, bytes]:
    menu = bytearray(0x100)
    struct.pack_into("<I", menu, 0xBC, menu_count)
    memory = {
        MENU: bytes(menu),
        WINDOW_TYPE_GLOBAL: struct.pack("<H", WINDOW_TYPE),
        TYPE_TABLE: bytes(TYPE_STRIDE * 0x40),
        EMPTY_CHILDREN: bytes(4),
    }
    memory.update(_type_chain())
    memory[TASK] = root
    memory.update(extra)
    return memory


def _watch() -> dict[int, int]:
    return {
        MENU: 0x100,
        TASK: 0x60,
        FIRST_CHILD: 0x60,
        NEXT_CHILD: 0x60,
        EMPTY_CHILDREN: 4,
        TYPE_TABLE: TYPE_STRIDE * 0x40,
    }


def test_MenuManager_AddItems_appends_matching_task(h) -> None:
    mem = _mem(2, _task(MATCHING_TYPE, 1, EMPTY_CHILDREN), {})
    res = h.check("MenuManager_AddItems", [MENU, TASK], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(MENU + 0xBC, 4), "little") == 3
    assert int.from_bytes(h.emu.read(MENU + 0x3C + 8, 4), "little") == TASK


def test_MenuManager_AddItems_skips_unflagged_task(h) -> None:
    mem = _mem(0, _task(MATCHING_TYPE, 0, EMPTY_CHILDREN), {})
    res = h.check("MenuManager_AddItems", [MENU, TASK], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(MENU + 0xBC, 4), "little") == 0


def test_MenuManager_AddItems_recurses_into_first_child(h) -> None:
    mem = _mem(1, _task(MATCHING_TYPE, 0, FIRST_CHILD), {})
    mem[FIRST_CHILD] = _task(MATCHING_TYPE, 1, EMPTY_CHILDREN, NEXT_CHILD)
    mem[NEXT_CHILD] = _task(MATCHING_TYPE, 0, EMPTY_CHILDREN)
    res = h.check("MenuManager_AddItems", [MENU, TASK], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert int.from_bytes(h.emu.read(MENU + 0xBC, 4), "little") == 2
    assert int.from_bytes(h.emu.read(MENU + 0x3C + 4, 4), "little") == FIRST_CHILD
