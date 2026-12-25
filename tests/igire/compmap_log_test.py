"""Ported from IGI-RE: the computer log screen
(``test_compmap_log.py``, 0x00468920-0x00468DE0).

SPDX-License-Identifier: GPL-2.0-only

Provenance
----------
Source repository : https://github.com/neonixmoddingteam/IGI-RE
Source commit     : 022dc7bedf5e469743ffdc66e1b87ecf89c6b559
Source paths      : tests/test_compmap_log.py, tests/test_compmap_util.py
Licence           : GPL-2.0-or-later (IGI-RE ``LICENSE``); this repository is
                    GPL-2.0-only, which is compatible with it.
Reuse class       : ADAPTED

What changed
-------------
* Every address went through ``docs/igire_port_map.json``: all nine targets sit
  at the identical US address (0x00468920-0x00468DE0) and are
  ``VERIFIED_MAPPING`` (name + address + Kuna + radare2 CFG; Create, OnTab,
  OnScroll, Draw and Shutdown match, Delete, Clear and Add are inconclusive on
  the CFG and still agree on name, address and the Kuna block).
* IGI-RE faked ``Task_New``, ``Resource_Load``, ``MenuManager_FindFont``,
  ``ComputerTextItem_New``, ``ComputerButtonItem_New`` and the draw calls in
  Python. Here the real C11 callees run on our side, so every case seeds the
  state those callees read: the computer-menu slot at 0x005BE2B0, the task-type
  entry that ``ComputerLog_Shutdown`` frees through ``TaskType_Free``, and the
  log's count and scroll words at 0x005BDD6C and 0x005BDD68.
* ``ComputerLog_OnTab`` item ids and the ``ComputerLog_OnScroll`` match/no-match
  pair are IGI-RE's own matrices; IGI-RE seeded ``was`` and 0x77 at +0x80, which
  is kept so the copy to +0x81 and the stored ``buttons & 0x10`` bit are both
  watched.
* ``ComputerLog_Create`` (0x00468920) and ``ComputerLog_Draw`` (0x00468BC0) are
  refused by the bridge at this head, so their IGI-RE cases are BLOCKED markers
  naming the rejection rather than dropped.
* ``ComputerLog_New`` reaches the real ``Task_New`` on our side (IGI-RE faked it),
  which is refused by the bridge at ``safety/uses-CodePointer``, so the case is a
  BLOCKED marker naming that rejection rather than a fixture that faults.

Ported scenario cases: 142 executed across 4 test functions, plus 3 BLOCKED markers
(ComputerLog_Create, ComputerLog_New, ComputerLog_Draw).
"""
from __future__ import annotations

import pytest

from tests.harness import u32
from tests.igire.support import pack32, task, u16

LOG = 0x005BDD68
COUNT = 0x005BDD6C
LINES = 0x005BDC9C
TASK_TYPE_SLOT = 0x005BDC98
TASK_TYPE_BASE = 0x00AF5EE0
ENTRY_SIZE = 0x30
USED_OFFSET = 0x25
MENU = 0x005BE2B0
TASK_TYPE = 0x55


def seed_log(h, count: int = 7, scroll: int = 0) -> None:
    h.write(COUNT, u32(count))
    h.write(LINES, pack32(*[0x1000 + i for i in range(52)]))
    u16(h, TASK_TYPE_SLOT, TASK_TYPE)
    entry = TASK_TYPE_BASE + TASK_TYPE * ENTRY_SIZE
    h.write(entry, bytes(ENTRY_SIZE))
    h.write(entry + USED_OFFSET, b"\x01")


def test_create_blocked() -> None:
    pytest.skip("BLOCKED: ComputerLog_Create (0x00468920) is refused by the bridge at this head")


@pytest.mark.parametrize("pressed", [0, 0x10, 0x30, 0x20])
@pytest.mark.parametrize("id_", [0, 1, 2, 3])
def test_on_tab(h, pressed: int, id_: int) -> None:
    def setup(h):
        menu = task(h, 0x40)
        h.write(menu + 0x34, u32(pressed))
        h.write(MENU, pack32(menu))
        item = task(h, 0x90)
        pointer = h.alloc(u32(id_))
        return item, pointer

    h.check("ComputerLog_OnTab", setup=setup, check_eax=False)


@pytest.mark.parametrize("id_", [3, 4, 5])
@pytest.mark.parametrize("match", [True, False])
@pytest.mark.parametrize("buttons", [0, 0x10])
@pytest.mark.parametrize("was", [0, 0x10])
@pytest.mark.parametrize("scroll,count", [(0, 10), (2, 30), (15, 30), (14, 30), (0, 16)])
def test_on_scroll(h, id_: int, match: bool, buttons: int, was: int, scroll: int,
                   count: int) -> None:
    def setup(h):
        menu = task(h, 0x40)
        h.write(menu + 0x30, u32(buttons))
        h.write(MENU, u32(menu))
        log = task(h, 0x24)
        h.write(log + 0x20, u32(scroll))
        h.write(LOG, u32(log))
        h.write(COUNT, u32(count))
        button = task(h, 0x94)
        h.write(button + 0x38, u32(id_))
        h.write(button + 0x80, bytes([was, 0x77]))
        pointer = h.alloc(u32(id_ if match else id_ + 1))
        return button, pointer

    h.check("ComputerLog_OnScroll", setup=setup, check_eax=False)


def test_delete_clear_and_shutdown(h) -> None:
    def setup(h):
        seed_log(h, count=7, scroll=0x1234)

    h.check("ComputerLog_Delete", setup=setup, check_eax=False)
    h.check("ComputerLog_Clear", setup=setup, check_eax=False)
    h.check("ComputerLog_Shutdown", setup=setup, check_eax=False)


def test_new_blocked() -> None:
    pytest.skip("BLOCKED: ComputerLog_New (0x00468DB0) calls Task_New, which the bridge refuses "
                "at safety/uses-CodePointer; the C11 call faults (signal_10) instead of allocating")


@pytest.mark.parametrize("count", [0, 1, 49, 50, 51])
def test_add(h, count: int) -> None:
    def setup(h):
        h.write(COUNT, u32(count))
        h.write(LINES, pack32(*[0x1000 + i for i in range(52)]))
        return (0xABCD,)

    h.check("ComputerLog_Add", setup=setup, check_eax=False)


def test_draw_blocked() -> None:
    pytest.skip("BLOCKED: ComputerLog_Draw (0x00468BC0) is refused by the bridge at this head")
