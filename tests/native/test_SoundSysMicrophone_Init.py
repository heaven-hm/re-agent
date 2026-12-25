"""Dedicated differential test for SoundSysMicrophone_Init (US retail VA 0x004EBC60).

Retail:

    004EBC60 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    004EBC69 push eax; push 0x68; push 0x54db6c; call 0x00401900 (TaskType_New)
    004EBC76 push 0
    004EBC78 mov word ptr [0x54db68], ax
    004EBC7E call 0x004017C0                                    (TaskEvent_Alloc)
    004EBC83 mov byte ptr [0x54db6a], al
    004EBC88 mov ax, word ptr [0x54db68]
    004EBC8E push 0x4d3710; push 0; push eax; call 0x00401400
    004EBC9B mov cx, word ptr [0x54db68]
    004EBCA2 push 0x4ebcd0; push 1; push ecx; call 0x00401530
    004EBCAF mov dx, word ptr [0x54db68]
    004EBCB6 push 0x4d3710; push 2; push edx; call 0x00401530
    004EBCC3 add esp, 0x3c; ret

The decompiled body built two slot type arguments from an uninitialised host local
<< 16 OR global&0xffff and passed bare callbacks; the body now passes the 16-bit
type global and igi_guest_function callbacks.

The fixture seeds the root type id 0x181 and an empty task-event table at
0x0054F930, then compares the type global, the allocated event index, the
type-table entry, the event-table slot and the handler rows/flags.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054DB68
EVENT_GLOBAL = 0x0054DB6A
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        EVENT_GLOBAL: 1,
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


def test_SoundSysMicrophone_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("SoundSysMicrophone_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(EVENT_GLOBAL, 1)[0] == 0x20, "TaskEvent_Alloc hands back slot 0x20"
    handler = struct.unpack("<I", h.emu.read(HANDLER_TABLE + 1 * HANDLER_SLOT_STRIDE, 4))[0]
    assert handler == 0x004EBCD0, f"slot 1 must hold SoundSysMicrophone_Run, got {handler:#x}"
    pool_count = struct.unpack("<I", h.emu.read(TYPE_TABLE + 0x18, 4))[0]
    assert pool_count == 0, f"retail passes no pool count here, got {pool_count}"
