"""Dedicated differential test for EditorRigidObj_Open (US retail VA 0x005033F0).

Retail:

    005033F0 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    005033F9 push eax; push 0x20; push 0x54e638; call 0x00401900 (TaskType_New)
    00503406 push 0; push 4; push eax; mov word ptr [0x54e634], ax; call 0x00401400
    00503416 push 0; push 9; ... call 0x00401400
    00503426 push 0; push 0xa; ... call 0x00401400
    00503437 push 0; push 0xb; ... call 0x00401400
    0050344B push 0; call 0x004D14D0                            (QCube_GetNearClipEvent)
    00503452 push eax; mov ax, word ptr [0x54e634]; push eax; call 0x00401400
    00503466 push 0; push 7; push ecx; call 0x00401400
    00503473 push 0; call 0x004CEA20                            (World_GetEvent1)
    0050347A push eax; push edx; call 0x00401400
    0050348B push 0; call 0x004CEA10                            (World_GetEvent0)
    00503492 push eax; push eax; call 0x00401400
    0050349F push 0; push 8; push ecx; call 0x00401400
    005034B3 ret

Every registration uses a null handler. The decompiled body built the slot types from
uninitialised host locals; the body now passes the 16-bit type global, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0054E634
NEAR_CLIP_EVENT = 0x00548440
WORLD_EVENT1 = 0x00548177
WORLD_EVENT0 = 0x00548176
NEAR_CLIP_SLOT = 0x0A
WORLD_EVENT1_SLOT = 0x0B
WORLD_EVENT0_SLOT = 0x0C
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (4, 7, 8, 9, 0x0A, 0x0B, 0x0C, NEAR_CLIP_SLOT, WORLD_EVENT1_SLOT, WORLD_EVENT0_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        NEAR_CLIP_EVENT: bytes([NEAR_CLIP_SLOT]),
        WORLD_EVENT0: bytes([WORLD_EVENT0_SLOT]),
        WORLD_EVENT1: bytes([WORLD_EVENT1_SLOT]),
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


def test_EditorRigidObj_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("EditorRigidObj_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    for slot in (4, 7, 8, 9, 0x0A, 0x0B, NEAR_CLIP_SLOT, WORLD_EVENT1_SLOT, WORLD_EVENT0_SLOT):
        assert _row(h, slot) == 0, f"slot {slot:#x} must hold a null handler"
