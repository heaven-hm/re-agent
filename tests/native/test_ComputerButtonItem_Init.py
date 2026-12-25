"""Dedicated differential test for ComputerButtonItem_Init (US retail VA 0x0046B510).

Retail:

    0046B510 push 0; push 0; call 0x00505C80                    (MenuItem_GetType)
    0046B519 push eax; push 0x94; push 0x53fd70; call 0x00401900 (TaskType_New)
    0046B529 push 0x4d3710; push 0; push eax; mov word ptr [0x5be2b4], ax; call 0x00401400
    0046B53C mov ax, word ptr [0x5be2b4]; push 0x4d3710; push 1; push eax; call 0x00401530
    0046B54F mov cx, word ptr [0x5be2b4]; push 0x46b5a0; push 2; push ecx; call 0x00401530
    0046B566 push 0x46b5c0; call 0x004E7530                     (Screen_GetDrawEvent)
    0046B570 mov dx, word ptr [0x5be2b4]; push eax; push edx; call 0x00401530
    0046B581 push 0x46b940; call 0x00504DF0                     (MenuItemTask_GetListEvent)
    0046B58B push eax; mov ax, word ptr [0x5be2b4]; push eax; call 0x00401400
    0046B59B ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TYPE_GLOBAL = 0x005BE2B4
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


def test_ComputerButtonItem_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("ComputerButtonItem_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x004D3710, "slot 0 must hold Task_Nothing"
    assert _row(h, 1) == 0x004D3710, "slot 1 must hold Task_Nothing"
    assert _row(h, 2) == 0x0046B5A0, "slot 2 must hold ComputerButtonItem_Delete"
    assert _row(h, DRAW_EVENT_SLOT) == 0x0046B5C0, "the draw slot must hold ComputerButtonItem_Draw"
    assert _row(h, LIST_EVENT_SLOT) == 0x0046B940, "the list slot must hold ComputerItem_AddToList"
