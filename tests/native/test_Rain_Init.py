"""Dedicated differential test for Rain_Init (US retail VA 0x00498AB0).

Retail:

    00498AB0 push 0xc311d0; call 0x004B4720                     (Random_Init)
    00498ABA mov ax, word ptr [0x54875c]
    00498AC0 push 0; push 0; push eax; push 0x56d0; push 0x543c5c; call 0x00401900
    00498AD4 push 0x498b80; push 4; push eax; mov word ptr [0xc311c0], ax
    00498AE2 call 0x00401400                                    (TaskType_SetHandler)
    00498AE7 push 0x498b00; call 0x00495200                     (Direct3D_AddRestoreCallback)
    00498AF1 add esp, 0x28; ret

The decompiled body built the parent from extraOutVar<<16 | global&0xffff and passed
bare callback names; the body now passes the parent word, pool count 0 and
igi_guest_function callbacks.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x0054875C
TYPE_GLOBAL = 0x00C311C0
RANDOM_STATE = 0x00C311D0
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOT = 4


def _mem() -> dict[int, bytes]:
    return {PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181)}


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        RANDOM_STATE: 12,
        TYPE_TABLE: 0x0C,          # name, size, parent
                TYPE_TABLE + 0x14: 0x10,   # pool count, stride, size, send cursor
                TYPE_TABLE + 0x24: 2,      # pooled and used flags
                TYPE_TABLE + 0x28: 2,      # handler mask,
        HANDLER_TABLE + SLOT * HANDLER_SLOT_STRIDE: 4,
        HANDLER_FLAG_TABLE + SLOT * HANDLER_FLAG_STRIDE: 1,
    }
    return windows


def test_Rain_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Rain_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    handler = struct.unpack("<I", h.emu.read(HANDLER_TABLE + SLOT * HANDLER_SLOT_STRIDE, 4))[0]
    assert handler == 0x00498B80, f"slot 4 must hold Rain_Render, got {handler:#x}"
    assert struct.unpack("<I", h.emu.read(RANDOM_STATE, 4))[0] == 0xC8FB1A07
    pool_count = struct.unpack("<I", h.emu.read(TYPE_TABLE + 0x18, 4))[0]
    assert pool_count == 0, f"retail passes no pool count here, got {pool_count}"
