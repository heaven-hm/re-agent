"""Dedicated differential test for SortRender_Init (US retail VA 0x004B73C0).

Retail registers the "SortRender" primitive name, then stores the `SortRender_Flush` handler into
each active render mode's method table. The body passed the bare C name; it now passes
`(void *)igi_ptr((uintptr_t)igi_guest_function("SortRender_Flush"))`.
"""
from __future__ import annotations

import struct

NAME_TEXT = 0x005471E0
METHOD_TABLE = 0x00A94A80
METHOD_SPAN = 128 * 8
MODES_BASE = 0x00A950A0
MODE_STRIDE = 0x208
MODE_FIELDS = 0x204
HANDLE_GLOBAL = 0x00943E48
ACTIVE_MODE = 1
MODES_SPAN = MODE_STRIDE * 2


def test_SortRender_Init_registers_the_flush_primitive(h) -> None:
    active_entry = MODES_BASE + ACTIVE_MODE * MODE_STRIDE
    h.check(
        "SortRender_Init",
        [],
        mem={
            NAME_TEXT: b"SortRender\x00",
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
