"""Dedicated differential test for Cursor_Open (US retail VA 0x00424B90).

Retail:

    00424B90 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    00424B99 push eax; push 0x40; push 0x53b9f8; call 0x00401900 (TaskType_New)
    00424BA6 push 0x424c10; push 0; push eax; mov word ptr [0x57bc60], ax; call 0x00401400
    00424BB9 mov ax, word ptr [0x57bc60]; push 0x424ce0; push 1; push eax; call 0x00401530
    00424BCC mov cx, word ptr [0x57bc60]; push 0x4d3710; push 2; push ecx; call 0x00401530
    00424BE0 add esp, 0x38
    00424BE3 push 0x424c40; call 0x004E7530                     (Screen_GetDrawEvent)
    00424BED mov dx, word ptr [0x57bc60]; push eax; push edx; call 0x00401530
    00424BFB push 0x424ca0; call 0x0048F490                     (AppMain_AddWinProcCallback)
    00424C05 add esp, 0x10; ret

The decompiled body built three slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.harness import u32
from tests.unicorn_oracle import HEAP_IMPORT_STUBS

WINPROC_TABLE = 0x005C8D28
WINPROC_LIST = 0x005C8DF0
WINPROC_ENTRY = 0x0C
WINPROC_ENTRIES = 16
ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0057BC60
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, DRAW_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
        WINPROC_TABLE: bytes(WINPROC_ENTRIES * WINPROC_ENTRY),
        WINPROC_LIST: u32(WINPROC_LIST + 4, 0, WINPROC_LIST),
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


def test_Cursor_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Cursor_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x00424C10, "slot 0 must hold Cursor_CreateHandler"
    assert _row(h, 1) == 0x00424CE0, "slot 1 must hold Cursor_RunHandler"
    assert _row(h, 2) == 0x004D3710, "slot 2 must hold Task_Nothing"
    assert _row(h, DRAW_EVENT_SLOT) == 0x00424C40, "the draw slot must hold Cursor_Draw"
