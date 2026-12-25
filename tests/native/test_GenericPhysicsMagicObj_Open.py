"""Dedicated differential test for GenericPhysicsMagicObj_Open (US retail VA 0x0043E4F0).

Retail:

    0043E4F0 push 0; push 0; call 0x005042A0                    (PhysicsMagicObj_GetType)
    0043E4F9 push eax; push 0x768; push 0x53c490; call 0x00401900 (TaskType_New)
    0043E509 push 0x43e580; push 1; push eax; mov word ptr [0x53c46c], ax; call 0x00401530
    0043E51C mov ax, word ptr [0x53c46c]; push 0x43e650; push 2; push eax; call 0x00401530
    0043E532 push 0x43e670; call 0x00416840                     (Game_GetEvent9)
    0043E53C mov cx, word ptr [0x53c46c]; push eax; push ecx; call 0x00401400
    0043E54D push 0x43e7a0; call 0x00416860                     (Game_GetEvent11)
    0043E557 mov dx, word ptr [0x53c46c]; push eax; push edx; call 0x00401400
    0043E565 mov eax, dword ptr [0x53c46c]; and eax, 0xffff; push eax; push 0x53c470; call 0x004B8810
    0043E57D ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TYPE_GLOBAL = 0x0053C46C
EVENT9_GLOBAL = 0x00539549
EVENT9_SLOT = 0x09
EVENT11_GLOBAL = 0x0053954B
EVENT11_SLOT = 0x0B
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, 2, EVENT9_SLOT, EVENT11_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        EVENT9_GLOBAL: bytes([EVENT9_SLOT]),
        EVENT11_GLOBAL: bytes([EVENT11_SLOT]),
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        TYPE_TABLE: 0x0C,
        TYPE_TABLE + 0x14: 0x10,
        TYPE_TABLE + 0x24: 2,
        TYPE_TABLE + 0x28: 2,
    }
    for slot in SLOTS:
        windows[HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE] = 4
        windows[HANDLER_FLAG_TABLE + slot * HANDLER_FLAG_STRIDE] = 1
    return windows


def _row(h, slot: int) -> int:
    return struct.unpack("<I", h.emu.read(HANDLER_TABLE + slot * HANDLER_SLOT_STRIDE, 4))[0]


def test_GenericPhysicsMagicObj_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("GenericPhysicsMagicObj_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 1) == 0x0043E580, "slot 1 must hold GenericPhysicsMagicObj_Run"
    assert _row(h, 2) == 0x0043E650, "slot 2 must hold GenericPhysicsObj_Delete"
    assert _row(h, EVENT9_SLOT) == 0x0043E670, "the hit slot must hold GenericPhysicsMagicObj_Hit"
    assert _row(h, EVENT11_SLOT) == 0x0043E7A0, "the explode slot must hold GenericPhysicsObj_Explode"
