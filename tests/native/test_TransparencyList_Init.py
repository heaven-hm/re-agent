"""Dedicated differential test for TransparencyList_Init (US retail VA 0x00531FA0).

Retail:

    00531FA0 mov ax, word ptr [0x54875c]; push 0; push 0; push eax; push 0x80; push 0x54f8c4
    00531FB5 call 0x00401900                                   (TaskType_New)
    00531FBA push 0x532140; push 4; push eax; mov word ptr [0x54f884], ax; call 0x00401400
    00531FCD mov cx, word ptr [0x54f884]; push 0x531f60; push 2; push ecx; call 0x00401530
    00531FE1 push 0x54f8a8; call 0x004978D0                    (Primitive_Register)
    00531FEB push 0x54f888; mov dword ptr [0xc28f90], eax; call 0x004978D0
    00531FFA push 0x532100; push eax; mov dword ptr [0xc28f94], eax; call 0x004978F0
    0053200A mov edx, dword ptr [0xc28f90]
    00532013 push 0x532030; push edx; call 0x004950E0          (Direct3D_GetRenderMode)
    0053201E push eax; call 0x004B0EC0                         (RenderMode_SetMethod)

Retail pushes the callback and the first primitive handle before the void
Direct3D_GetRenderMode call and then pushes the render mode, so RenderMode_SetMethod
receives three arguments: mode, method and callback. The body now passes all three along
with the 16-bit type global and igi_guest_function callbacks, with pool count 0.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

PARENT_TYPE_GLOBAL = 0x0054875C
TYPE_GLOBAL = 0x0054F884
FIRST_PRIMITIVE_GLOBAL = 0x00C28F90
SECOND_PRIMITIVE_GLOBAL = 0x00C28F94
FIRST_PRIMITIVE_NAME = 0x0054F8A8
SECOND_PRIMITIVE_NAME = 0x0054F888
RENDER_MODE_GLOBAL = 0x005CA0E0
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
SLOTS = (2, 4)


def _mem() -> dict[int, bytes]:
    active_entry = MODES_BASE + ACTIVE_MODE * MODE_STRIDE
    return {
        PARENT_TYPE_GLOBAL: struct.pack("<H", 0x0181),
        FIRST_PRIMITIVE_NAME: b"TransparencyList\x00",
        SECOND_PRIMITIVE_NAME: b"TransparencyListStart\x00",
        RENDER_MODE_GLOBAL: struct.pack("<I", ACTIVE_MODE),
        METHOD_TABLE: bytes(METHOD_SPAN),
        MODES_BASE: bytes(MODES_SPAN),
        active_entry: struct.pack("<I", ACTIVE_MODE),
        active_entry + MODE_FIELDS: b"\x01",
    }


def _watch() -> dict[int, int]:
    windows = {
        TYPE_GLOBAL: 2,
        FIRST_PRIMITIVE_GLOBAL: 4,
        SECOND_PRIMITIVE_GLOBAL: 4,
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


def test_TransparencyList_Init_registers_its_task_type_and_primitives(h) -> None:
    result = h.check("TransparencyList_Init", mem=_mem(), watch=_watch(),
                     import_stubs=HEAP_IMPORT_STUBS)
    assert result.status == "IDENTICAL", f"{result.status}: {result.detail}"
    assert _row(h, 4) == 0x00532140, "slot 4 must hold TransparencyList_Render"
    assert _row(h, 2) == 0x00531F60, "slot 2 must hold TransparencyList_Delete"
    active_entry = MODES_BASE + ACTIVE_MODE * MODE_STRIDE
    method_row = struct.unpack("<32I", h.emu.read(active_entry + 4, 128))
    assert 0x00532030 in method_row, "the active render mode must hold TransparencyList_Draw"
