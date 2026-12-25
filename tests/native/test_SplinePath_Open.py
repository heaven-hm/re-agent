"""Dedicated differential test for SplinePath_Open (US retail VA 0x0051A1D0).

Retail:

    0051A1D0 mov ax, word ptr [0x54875c]
    0051A1D6 push 0; push 0; push eax; push 0x200; push 0x54eda4; call 0x00401900
    0051A1EA push 0x51a240; push 0; push eax; mov word ptr [0x54ed4e], ax; call 0x00401400
    0051A1FD mov cx, word ptr [0x54ed4e]; push 0x4d3710; push 2; push ecx; call 0x00401530
    0051A211 add esp, 0x2c
    0051A214 push 0x51a230; call 0x004F1A60                     (Param_GetTableEvent)
    0051A21E mov dx, word ptr [0x54ed4e]; push eax; push edx; call 0x00401400
    0051A22C add esp, 0xc; ret

The decompiled body built the slot types from extraOutVar<<16 | global&0xffff and passed
bare callbacks; the body now passes the 16-bit type global, the table-event getter slot
and igi_guest_function callbacks.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x0054875C
TYPE_GLOBAL = 0x0054ED4E
TABLE_EVENT_GLOBAL = 0x0054E0E4
TABLE_EVENT_SLOT = 0x0B
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 2, TABLE_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        TABLE_EVENT_GLOBAL: bytes([TABLE_EVENT_SLOT]),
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


def test_SplinePath_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("SplinePath_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x0051A240, "slot 0 must hold SplinePath_Create"
    assert _row(h, 2) == 0x004D3710, "slot 2 must hold Task_Nothing"
    assert _row(h, TABLE_EVENT_SLOT) == 0x0051A230, "the table slot must hold SplinePath_GetParamTable"
