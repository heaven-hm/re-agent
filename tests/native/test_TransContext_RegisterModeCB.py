"""Dedicated differential test for TransContext_RegisterModeCB (US retail VA 0x00497950).

Retail stores `TransContext_DrawPrim` into the render-mode method table entry named by
the caller: mode index at the argument pointer, method index in globalData_00543A68.
The body passed the bare C name; it now passes
`(uint32_t)igi_guest_function("TransContext_DrawPrim")`.
"""
from __future__ import annotations

import struct

MODE_POINTER = 0x00B00500
METHOD_ARG = 0x00543A68
MODES_BASE = 0x00A950A0
MODE_STRIDE = 0x208
MODE = 3
METHOD = 5
SPAN = MODE_STRIDE * 4


def test_TransContext_RegisterModeCB_stores_the_draw_primitive(h) -> None:
    h.check(
        "TransContext_RegisterModeCB",
        [MODE_POINTER],
        mem={
            MODE_POINTER: struct.pack("<I", MODE),
            METHOD_ARG: struct.pack("<I", METHOD),
            MODES_BASE: bytes(SPAN),
        },
        watch={MODES_BASE: SPAN},
    )
