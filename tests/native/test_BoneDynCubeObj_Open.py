"""Dedicated differential test for BoneDynCubeObj_Open (US retail VA 0x004D7550).

Retail:

    004D7550 mov ax, word ptr [0x54875c]; push 0; push 0; push eax; push 0xd8; push 0x54861c
    004D7565 call 0x00401900                                    (TaskType_New)
    004D756A push eax; mov word ptr [0x548618], ax; call 0x004017C0 (TaskEvent_Alloc)
    004D7576 mov cx, word ptr [0x548618]; push 0x5124c0; push 4; push ecx;
    004D7585 mov byte ptr [0x54861a], al; call 0x00401400
    004D758F push 0x4d9480; push 7; push edx; call 0x00401400
    004D75A3 push 0x4d7620; push 9; push eax; call 0x00401400
    004D75B6 push 0x4d88d0; push 8; push ecx; call 0x00401400
    004D75CA mov dl, byte ptr [0x54861a]; push 0x4f4390; push edx; push eax; call 0x00401400
    004D75E8 push 0x4d94f0; call 0x004CEA10                    (World_GetEvent0)
    004D75F2 mov cx, word ptr [0x548618]; push eax; push ecx; call 0x00401400
    004D7600 push 0x4d95a0; push 6; push edx; call 0x00401400
    004D7617 ret

The allocated task event byte at 0x54861A is slot 0x20, which receives Vehicle_CollFilter.
The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x0054875C
TYPE_GLOBAL = 0x00548618
EVENT_ALLOC_GLOBAL = 0x0054861A
WORLD_EVENT0 = 0x00548176
WORLD_EVENT0_SLOT = 0x0A
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
EVENT_SLOT = 0x0054F9F0
ALLOCATED_SLOT = 0x20
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (4, 6, 7, 8, 9, ALLOCATED_SLOT, WORLD_EVENT0_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        WORLD_EVENT0: bytes([WORLD_EVENT0_SLOT]),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        EVENT_ALLOC_GLOBAL: 1,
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


def test_BoneDynCubeObj_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("BoneDynCubeObj_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert h.emu.read(EVENT_ALLOC_GLOBAL, 1)[0] == ALLOCATED_SLOT
    assert _row(h, 4) == 0x005124C0, "slot 4 must hold BoneDynCubeObj_EnterHandler"
    assert _row(h, 7) == 0x004D9480, "slot 7 must hold BoneDynCubeObj_GetInfo"
    assert _row(h, 9) == 0x004D7620, "slot 9 must hold BoneDynCubeObj_LineHit"
    assert _row(h, 8) == 0x004D88D0, "slot 8 must hold BoneDynCubeObj_CollLine"
    assert _row(h, ALLOCATED_SLOT) == 0x004F4390, "the allocated event slot must hold Vehicle_CollFilter"
    assert _row(h, WORLD_EVENT0_SLOT) == 0x004D94F0, "the world event slot must hold BoneDynCubeObj_ActivateHandler"
    assert _row(h, 6) == 0x004D95A0, "slot 6 must hold BoneDynCubeObj_MoveHandler"
