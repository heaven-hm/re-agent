"""Dedicated differential test for ComputerTextItem_Init (US retail VA 0x0046B7F0).

Retail:

    0046B7F0 push 0; push 0; call 0x00505C80                    (MenuItem_GetType)
    0046B7F9 push eax; push 0x90; push 0x53fd84; call 0x00401900 (TaskType_New)
    0046B809 push 0x4d3710; push 0; push eax; mov word ptr [0x5be2bc], ax; call 0x00401400
    0046B81C mov ax, word ptr [0x5be2bc]; push 0x4d3710; push 1; push eax; call 0x00401530
    0046B82F mov cx, word ptr [0x5be2bc]; push 0x46b880; push 2; push ecx; call 0x00401530
    0046B846 push 0x46b890; call 0x004E7530                     (Screen_GetDrawEvent)
    0046B850 mov dx, word ptr [0x5be2bc]; push eax; push edx; call 0x00401530
    0046B861 push 0x46b940; call 0x00504DF0                     (MenuItemTask_GetListEvent)
    0046B86B push eax; mov ax, word ptr [0x5be2bc]; push eax; call 0x00401400
    0046B87B ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TYPE_GLOBAL = 0x005BE2BC
MENU_ITEM_TYPE = 0x0054E720
LIST_EVENT = 0x0054E70B
LIST_EVENT_SLOT = 0x12
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, DRAW_EVENT_SLOT, LIST_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        MENU_ITEM_TYPE: struct.pack("<H", 0x0181),
        LIST_EVENT: bytes([LIST_EVENT_SLOT]),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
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


def test_ComputerTextItem_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("ComputerTextItem_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x004D3710, "slot 0 must hold Task_Nothing"
    assert _row(h, 1) == 0x004D3710, "slot 1 must hold Task_Nothing"
    assert _row(h, 2) == 0x0046B880, "slot 2 must hold ComputerTextItem_Delete"
    assert _row(h, DRAW_EVENT_SLOT) == 0x0046B890, "the draw slot must hold ComputerTextItem_Draw"
    assert _row(h, LIST_EVENT_SLOT) == 0x0046B940, "the list slot must hold ComputerItem_AddToList"
