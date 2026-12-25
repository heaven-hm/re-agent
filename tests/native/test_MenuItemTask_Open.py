"""Dedicated differential test for MenuItemTask_Open (US retail VA 0x00504E10).

Retail:

    00504E10 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    00504E19 push eax; push 0x44; push 0x54e70c; call 0x00401900 (TaskType_New)
    00504E26 push 0; mov word ptr [0x54e708], ax; call 0x004017C0 (TaskEvent_Alloc)
    00504E33 push 0; mov byte ptr [0x54e70b], al; call 0x004017C0
    00504E3F mov byte ptr [0x54e70a], al
    00504E44 mov ax, word ptr [0x54e708]; push 0x504ef0; push 1; push eax; call 0x00401530
    00504E5A push 0x424280; call 0x004E7530                     (Screen_GetDrawEvent)
    00504E64 mov cx, word ptr [0x54e708]; push eax; push ecx; call 0x00401530
    00504E75 push 0x5053f0; call 0x00508F70                     (Sync_GetEvent1)
    00504E7F mov dx, word ptr [0x54e708]; push eax; push edx; call 0x00401400
    00504E90 push 0x505480; call 0x00508F60                     (Sync_GetEvent0)
    00504E9A push eax; mov ax, word ptr [0x54e708]; push eax; call 0x00401400
    00504EAA push 0x505510; call 0x00504DF0                     (MenuItemTask_GetListEvent)
    00504EB4 mov cx, word ptr [0x54e708]; push eax; push ecx; call 0x00401400
    00504EC5 push 0x5053b0; call 0x00504E00                     (MenuItemTask_GetPointerEvent)
    00504ECF mov dx, word ptr [0x54e708]; push eax; push edx; call 0x00401400
    00504EE0 ret

The first TaskEvent_Alloc stores its slot at 0x54E70B (the list event) and the second at
0x54E70A (the pointer event), so the list and pointer registrations land in slots 0x20
and 0x21. The decompiled body built the slot types from uninitialised host locals and
passed bare callbacks; the body now passes the 16-bit type global and igi_guest_function
callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054E708
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
SYNC_EVENT0_GLOBAL = 0x0054E830
SYNC_EVENT0_SLOT = 0x0A
SYNC_EVENT1_GLOBAL = 0x0054E831
SYNC_EVENT1_SLOT = 0x0B
LIST_EVENT_GLOBAL = 0x0054E70B
POINTER_EVENT_GLOBAL = 0x0054E70A
ALLOCATED_LIST_SLOT = 0x20
ALLOCATED_POINTER_SLOT = 0x21
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, DRAW_EVENT_SLOT, SYNC_EVENT0_SLOT, SYNC_EVENT1_SLOT, ALLOCATED_LIST_SLOT, ALLOCATED_POINTER_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
        SYNC_EVENT0_GLOBAL: bytes([SYNC_EVENT0_SLOT]),
        SYNC_EVENT1_GLOBAL: bytes([SYNC_EVENT1_SLOT]),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        LIST_EVENT_GLOBAL: 1,
        POINTER_EVENT_GLOBAL: 1,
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


def test_MenuItemTask_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("MenuItemTask_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(LIST_EVENT_GLOBAL, 1)[0] == ALLOCATED_LIST_SLOT
    assert h.emu.read(POINTER_EVENT_GLOBAL, 1)[0] == ALLOCATED_POINTER_SLOT
    assert _row(h, 1) == 0x00504EF0, "slot 1 must hold MenuItemTask_Run"
    assert _row(h, DRAW_EVENT_SLOT) == 0x00424280, "the draw slot must hold MenuWindow_Draw"
    assert _row(h, SYNC_EVENT0_SLOT) == 0x00505480, "the sync-0 slot must hold MenuItemTask_ForwardSyncEvent0"
    assert _row(h, SYNC_EVENT1_SLOT) == 0x005053F0, "the sync-1 slot must hold MenuItemTask_ForwardSyncEvent1"
    assert _row(h, ALLOCATED_LIST_SLOT) == 0x00505510, "the list slot must hold MenuItemTask_ForwardList"
    assert _row(h, ALLOCATED_POINTER_SLOT) == 0x005053B0, "the pointer slot must hold MenuItemTask_SetPointer"
