"""Dedicated differential test for PushButton_Init (US retail VA 0x0052CA70).

Retail:

    0052CA70 push 0; push 0; call 0x00505C80                    (MenuItem_GetType)
    0052CA79 push eax; push 0x7c; push 0x54dee8; call 0x00401900 (TaskType_New)
    0052CA86 add esp, 0x14
    0052CA89 mov word ptr [0x54f718], ax
    0052CA8F push 0x52cad0; call 0x004E7530                     (Screen_GetDrawEvent)
    0052CA99 push eax; mov ax, word ptr [0x54f718]; push eax; call 0x00401530
    0052CAA6 add esp, 0xc
    0052CAA9 push 0x52caf0; call 0x00504DF0                     (MenuItemTask_GetListEvent)
    0052CAB3 mov cx, word ptr [0x54f718]; push eax; push ecx; call 0x00401400
    0052CAC1 add esp, 0xc; ret

Retail pushes each callback before calling the getter that names its slot, then passes
the returned slot with the pushed callback still on the stack. The decompiled body
dropped both callback arguments and built the list-event type from an uninitialised
host local; the body now passes igi_guest_function callbacks and pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TYPE_GLOBAL = 0x0054F718
MENU_ITEM_TYPE = 0x0054E720
LIST_EVENT = 0x0054E70B
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
LIST_EVENT_SLOT = 0x12
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (DRAW_EVENT_SLOT, LIST_EVENT_SLOT)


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


def test_PushButton_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("PushButton_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    draw = struct.unpack("<I", h.emu.read(HANDLER_TABLE + DRAW_EVENT_SLOT * HANDLER_SLOT_STRIDE, 4))[0]
    assert draw == 0x0052CAD0, f"draw slot must hold PushButton_Draw, got {draw:#x}"
    listing = struct.unpack("<I", h.emu.read(HANDLER_TABLE + LIST_EVENT_SLOT * HANDLER_SLOT_STRIDE, 4))[0]
    assert listing == 0x0052CAF0, f"list slot must hold PushButton_AddToList, got {listing:#x}"
