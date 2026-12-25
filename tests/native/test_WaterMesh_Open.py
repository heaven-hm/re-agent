"""Dedicated differential test for WaterMesh_Open (US retail VA 0x0052DD70).

Retail registers the "WaterMesh" primitive name, then stores the `WaterMesh_Draw` handler into
each active render mode's method table. The body passed the bare C name; it now passes
`(void *)igi_ptr((uintptr_t)igi_guest_function("WaterMesh_Draw"))`.
"""
from __future__ import annotations

import struct

NAME_TEXT = 0x0054F75C
METHOD_TABLE = 0x00A94A80
METHOD_SPAN = 128 * 8
MODES_BASE = 0x00A950A0
MODE_STRIDE = 0x208
MODE_FIELDS = 0x204
HANDLE_GLOBAL = 0x00A84578
ACTIVE_MODE = 1
MODES_SPAN = MODE_STRIDE * 2


def test_WaterMesh_Open_registers_the_draw_primitive(h) -> None:
    active_entry = MODES_BASE + ACTIVE_MODE * MODE_STRIDE
    h.check(
        "WaterMesh_Open",
        [],
        mem={
            NAME_TEXT: b"WaterMesh\x00",
            METHOD_TABLE: bytes(METHOD_SPAN),
            MODES_BASE: bytes(MODES_SPAN),
            active_entry: struct.pack("<I", ACTIVE_MODE),
            active_entry + MODE_FIELDS: b"\x01",
            HANDLE_GLOBAL: b"\xff\xff\xff\xff",
        },
        watch={
            METHOD_TABLE: METHOD_SPAN,
            MODES_BASE: MODES_SPAN,
            HANDLE_GLOBAL: 4,
            NAME_TEXT: 16,
        },
    )
