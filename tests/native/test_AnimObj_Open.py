"""Dedicated differential test for AnimObj_Open (US retail VA 0x0052AAF0).

Retail:

    0052AAF0 push 0; push 0; call 0x004C48C0                    (RigidDynCubeObj_GetType)
    0052AAF9 push eax; push 0x158; push 0x54f678; call 0x00401900 (TaskType_New)
    0052AB09 push 0x4d3710; push 1; push eax; mov word ptr [0x54f498], ax; call 0x00401530
    0052AB1C mov ax, word ptr [0x54f498]; push 0x4d3710; push 0; push eax; call 0x00401400
    0052AB2F mov cx, word ptr [0x54f498]; push 0x4d3710; push 2; push ecx; call 0x00401530
    0052AB46 push 0x52a230; call 0x004F40D0                     (Vehicle_GetControlEvent)
    0052AB50 mov dx, word ptr [0x54f498]; push eax; push edx; call 0x00401400
    0052AB61 push 0x52abd0; call 0x004F40E0                     (Vehicle_GetInputInfoEvent)
    0052AB6B push eax; mov ax, word ptr [0x54f498]; push eax; call 0x00401400
    0052AB7B push 0x52ac00; call 0x004F4110                     (Vehicle_GetStateSizeEvent)
    0052AB85 mov cx, word ptr [0x54f498]; push eax; push ecx; call 0x00401400
    0052AB96 push 0x52ac10; call 0x004F4120                     (Vehicle_GetSaveEvent)
    0052ABA0 mov dx, word ptr [0x54f498]; push eax; push edx; call 0x00401400
    0052ABB1 push 0x52ac50; call 0x004F4130                     (Vehicle_GetLoadEvent)
    0052ABBB push eax; mov ax, word ptr [0x54f498]; push eax; call 0x00401400
    0052ABCB ret

The decompiled body built the slot types from uninitialised host locals and passed bare
callbacks; the body now passes the 16-bit type global and igi_guest_function callbacks,
with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x00547F42
TYPE_GLOBAL = 0x0054F498
CONTROL_EVENT = 0x0054E1DA
INPUT_INFO_EVENT = 0x0054E1DC
STATE_SIZE_EVENT = 0x0054E1DD
SAVE_EVENT = 0x0054E1DE
LOAD_EVENT = 0x0054E1DF
CONTROL_SLOT = 0x0A
INPUT_INFO_SLOT = 0x0B
STATE_SIZE_SLOT = 0x0C
SAVE_SLOT = 0x0D
LOAD_SLOT = 0x0E
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (0, 1, 2, CONTROL_SLOT, INPUT_INFO_SLOT, STATE_SIZE_SLOT, SAVE_SLOT, LOAD_SLOT)


def _mem() -> dict[int, bytes]:
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        CONTROL_EVENT: bytes([CONTROL_SLOT]),
        INPUT_INFO_EVENT: bytes([INPUT_INFO_SLOT]),
        STATE_SIZE_EVENT: bytes([STATE_SIZE_SLOT]),
        SAVE_EVENT: bytes([SAVE_SLOT]),
        LOAD_EVENT: bytes([LOAD_SLOT]),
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


def test_AnimObj_Open_registers_its_task_type_and_handlers(h) -> None:
    result = h.check("AnimObj_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 0) == 0x004D3710, "slot 0 must hold Task_Nothing"
    assert _row(h, 1) == 0x004D3710, "slot 1 must hold Task_Nothing"
    assert _row(h, 2) == 0x004D3710, "slot 2 must hold Task_Nothing"
    assert _row(h, CONTROL_SLOT) == 0x0052A230, "the control slot must hold AnimObj_Control"
    assert _row(h, INPUT_INFO_SLOT) == 0x0052ABD0, "the input-info slot must hold AnimObj_GetInputInfo"
    assert _row(h, STATE_SIZE_SLOT) == 0x0052AC00, "the state-size slot must hold AnimObj_GetStateSize"
    assert _row(h, SAVE_SLOT) == 0x0052AC10, "the save slot must hold AnimObj_SaveState"
    assert _row(h, LOAD_SLOT) == 0x0052AC50, "the load slot must hold AnimObj_LoadState"
