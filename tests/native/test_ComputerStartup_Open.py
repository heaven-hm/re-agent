"""Dedicated differential test for ComputerStartup_Open (US retail VA 0x004663D0).

Retail:

    004663D0 push 0; push 0; call 0x004018F0                    (Task_GetRootType)
    004663D9 push eax; push 0x90; push 0x53f540; call 0x00401900 (TaskType_New)
    004663EC mov word ptr [0x53f520], ax
    004663F2 push 0x466cf0; call 0x004E7530                     (Screen_GetDrawEvent)
    004663FC push eax; mov ax, word ptr [0x53f520]; push eax; call 0x00401530
    00466409 push 0x466c90; push 1; push ecx; call 0x00401530
    0046641D push 0x466360; push 2; push edx; call 0x00401530
    00466431 push 0x53f540; call 0x004B0E70                     (RenderMode_CreateMethod)
    0046643E mov dword ptr [0x5bdc54], eax
    00466443 push 0x466480; push eax; call 0x004950E0           (Direct3D_GetRenderMode)
    0046644E push eax; call 0x004B0EC0                          (RenderMode_SetMethod)
    00466454 push 0x53f540; call 0x004978D0                     (Primitive_Register)
    0046645E push 0x466c60; push eax; mov dword ptr [0x5bdc50], eax; call 0x004978F0

Retail pushes the callback and the created method before the void Direct3D_GetRenderMode
call and then pushes the render mode, so RenderMode_SetMethod receives three arguments:
mode, method and callback. The body now passes all three along with the 16-bit type global
and igi_guest_function callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE_GLOBAL = 0x0054F928
TYPE_GLOBAL = 0x0053F520
DRAW_EVENT_GLOBAL = 0x005488C8
DRAW_EVENT_SLOT = 7
RENDER_MODE_GLOBAL = 0x005CA0E0
METHOD_GLOBAL = 0x005BDC54
PRIMITIVE_GLOBAL = 0x005BDC50
METHOD_TABLE = 0x00A94A80
METHOD_SPAN = 128 * 8
MODES_BASE = 0x00A950A0
MODE_STRIDE = 0x208
MODE_FIELDS = 0x204
ACTIVE_MODE = 1
MODES_SPAN = MODE_STRIDE * 2
TYPE_TABLE = 0x00AF5EE0
HANDLER_TABLE = 0x00A96AE0
HANDLER_SLOT_STRIDE = 0x600
HANDLER_FLAG_TABLE = 0x0054FF34
HANDLER_FLAG_STRIDE = 0x180
SLOTS = (1, 2, DRAW_EVENT_SLOT)


def _mem() -> dict[int, bytes]:
    active_entry = MODES_BASE + ACTIVE_MODE * MODE_STRIDE
    return {
        ROOT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        DRAW_EVENT_GLOBAL: struct.pack("<I", DRAW_EVENT_SLOT),
        RENDER_MODE_GLOBAL: struct.pack("<I", ACTIVE_MODE),
        METHOD_TABLE: bytes(METHOD_SPAN),
        MODES_BASE: bytes(MODES_SPAN),
        active_entry: struct.pack("<I", ACTIVE_MODE),
        active_entry + MODE_FIELDS: b"\x01",
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        METHOD_GLOBAL: 4,
        PRIMITIVE_GLOBAL: 4,
        METHOD_TABLE: METHOD_SPAN,
        MODES_BASE: MODES_SPAN,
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


def test_ComputerStartup_Open_registers_its_task_type_and_render_method(h) -> None:
    result = h.check("ComputerStartup_Open", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, DRAW_EVENT_SLOT) == 0x00466CF0, "the draw slot must hold ComputerStartup_Draw"
    assert _row(h, 1) == 0x00466C90, "slot 1 must hold ComputerStartup_Run"
    assert _row(h, 2) == 0x00466360, "slot 2 must hold ComputerStartup_Delete"
    active_entry = MODES_BASE + ACTIVE_MODE * MODE_STRIDE
    method_row = struct.unpack("<32I", h.emu.read(active_entry + 4, 128))
    assert 0x00466480 in method_row, "the active render mode must hold ComputerStartup_Render"
    assert 0x00466C60 in method_row, "the active render mode must hold ComputerStartup_SortDraw"
