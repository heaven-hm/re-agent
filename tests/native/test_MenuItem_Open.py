"""Dedicated differential test for MenuItem_Open (US retail VA 0x00505630).

Retail:

    00505630 push 0; call 0x004017C0                             (TaskEvent_Alloc)
    00505637 push 0; mov byte ptr [0x54e71e], al; call 0x004017C0
    00505643 push 0; mov byte ptr [0x54e71d], al; call 0x004017C0
    00505652 mov byte ptr [0x54e71c], al
    00505657 push 0; push 0; call 0x004018F0                     (Task_GetRootType)
    00505660 push eax; push 0x54; push 0x54e724; call 0x00401900 (TaskType_New)
    0050566D push 0x488700; push 1; push eax; mov word ptr [0x54e720], ax; call 0x00401530
    00505683 push 0x424280; call 0x004E7530                     (Screen_GetDrawEvent)
    0050568D push eax; mov ax, word ptr [0x54e720]; push eax; call 0x00401530
    0050569D push 0x505840; call 0x00505C50                     (MenuItem_GetFindEvent)
    005056A7 mov cx, word ptr [0x54e720]; push eax; push ecx; call 0x00401400
    005056B8 push 0x5057c0; call 0x00505C60                     (MenuItem_GetSelectEvent)
    005056C2 mov dx, word ptr [0x54e720]; push eax; push edx; call 0x00401400
    005056D3 push 0x505850; call 0x00504E00                     (MenuItemTask_GetPointerEvent)
    005056DD push eax; mov ax, word ptr [0x54e720]; push eax; call 0x00401400
    005056ED push 0x505710; call 0x00505C70                     (MenuItem_GetCommitEvent)
    005056F7 mov cx, word ptr [0x54e720]; push eax; push ecx; call 0x00401400
    00505708 ret

The three TaskEvent_Alloc slots land at 0x54E71E, 0x54E71D and 0x54E71C, which the find,
select and commit event getters read back. The decompiled body built the slot types from
uninitialised host locals and passed bare callbacks; the body now passes the 16-bit type
global and igi_guest_function callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054E720
FIND_EVENT_GLOBAL = 0x0054E71E
SELECT_EVENT_GLOBAL = 0x0054E71D
COMMIT_EVENT_GLOBAL = 0x0054E71C
POINTER_EVENT_GLOBAL = 0x0054E70A
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
ALLOCATED_FIND_SLOT = 0x20
ALLOCATED_SELECT_SLOT = 0x21
ALLOCATED_COMMIT_SLOT = 0x22
POINTER_SLOT = 0x23
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, DRAW_EVENT_SLOT, ALLOCATED_FIND_SLOT, ALLOCATED_SELECT_SLOT,
         ALLOCATED_COMMIT_SLOT, POINTER_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
        POINTER_EVENT_GLOBAL: bytes([POINTER_SLOT]),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        FIND_EVENT_GLOBAL: 1,
        SELECT_EVENT_GLOBAL: 1,
        COMMIT_EVENT_GLOBAL: 1,
        EVENT_SLOT: 4,
        TYPE_TABLE: 0x0C,          # name, size, parent
        TYPE_TABLE + 0x14: 0x10,   # pool count, stride, size, send cursor
        TYPE_TABLE + 0x24: 2,      # pooled and used flags
        TYPE_TABLE + 0x28: 2,      # handler mask,
    }
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def _row(h, slot: int) -> int:
    return struct.unpack("<I", h.emu.read(HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE, 4))[0]


def test_MenuItem_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("MenuItem_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(FIND_EVENT_GLOBAL, 1)[0] == ALLOCATED_FIND_SLOT
    assert h.emu.read(SELECT_EVENT_GLOBAL, 1)[0] == ALLOCATED_SELECT_SLOT
    assert h.emu.read(COMMIT_EVENT_GLOBAL, 1)[0] == ALLOCATED_COMMIT_SLOT
    assert _row(h, 1) == 0x00488700, "slot 1 must hold SubLevel_Run"
    assert _row(h, DRAW_EVENT_SLOT) == 0x00424280, "the draw slot must hold MenuWindow_Draw"
    assert _row(h, ALLOCATED_FIND_SLOT) == 0x00505840, "the find slot must hold MenuItem_Identify"
    assert _row(h, ALLOCATED_SELECT_SLOT) == 0x005057C0, "the select slot must hold MenuItem_Select"
    assert _row(h, POINTER_SLOT) == 0x00505850, "the pointer slot must hold MenuItem_ForwardPointer"
    assert _row(h, ALLOCATED_COMMIT_SLOT) == 0x00505710, "the commit slot must hold MenuItem_Commit"
