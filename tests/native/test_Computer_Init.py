"""Dedicated differential test for Computer_Init (US retail VA 0x0046BA60).

Retail:

    0046BA60 push 0; push 0; call 0x004C48C0                    (RigidDynCubeObj_GetType)
    0046BA69 push eax; push 0x198; push 0x53fda0; call 0x00401900 (TaskType_New)
    0046BA79 push 0x46bb10; push 0; push eax; mov word ptr [0x5be2c4], ax; call 0x00401400
    0046BA8C mov ax, word ptr [0x5be2c4]; push 0x46bd50; push 1; push eax; call 0x00401530
    0046BA9F mov cx, word ptr [0x5be2c4]; push 0x46bf80; push 2; push ecx; call 0x00401530
    0046BAB6 push 0x45f920; call 0x00416830                     (Game_GetEvent7)
    0046BAC0 mov dx, word ptr [0x5be2c4]; push eax; push edx; call 0x00401400
    0046BAD1 push 0x45f920; call 0x00416850                     (Game_GetEvent8)
    0046BADB push eax; mov ax, word ptr [0x5be2c4]; push eax; call 0x00401400
    0046BAEB push 0x45f920; call 0x00416880                     (Game_GetEvent13)
    0046BAF5 mov cx, word ptr [0x5be2c4]; push eax; push ecx; call 0x00401400
    0046BB06 ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x00547F42
TYPE_GLOBAL = 0x005BE2C4
EVENT7 = 0x00539547
EVENT8 = 0x00539548
EVENT13 = 0x0053954D
EVENT7_SLOT = 0x0A
EVENT8_SLOT = 0x0B
EVENT13_SLOT = 0x0C
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, EVENT7_SLOT, EVENT8_SLOT, EVENT13_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        EVENT7: bytes([EVENT7_SLOT]),
        EVENT8: bytes([EVENT8_SLOT]),
        EVENT13: bytes([EVENT13_SLOT]),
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


def test_Computer_Init_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("Computer_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x0046BB10, "slot 0 must hold Computer_Create"
    assert _row(h, 1) == 0x0046BD50, "slot 1 must hold Computer_RunHandler"
    assert _row(h, 2) == 0x0046BF80, "slot 2 must hold Computer_Destroy"
    assert _row(h, EVENT7_SLOT) == 0x0045F920, "the event 7 slot must hold Task_FalseHandler"
    assert _row(h, EVENT8_SLOT) == 0x0045F920, "the event 8 slot must hold Task_FalseHandler"
    assert _row(h, EVENT13_SLOT) == 0x0045F920, "the event 13 slot must hold Task_FalseHandler"
