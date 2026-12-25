"""Dedicated differential test for OffscreenBuffer_InitTextures (US retail VA 0x0050BD80).

Retail installs six texture callbacks (AllocTexture, DeAllocTexture, Task_Nothing,
AllocPalette, DeAllocPalette, Task_Nothing) as methods of the current render mode and clears the
two offscreen flags. The body passed the bare C names; it now passes
`(uint32_t)igi_guest_function("Name")` for each handler.
"""
from __future__ import annotations

import struct

MODE_GLOBAL = 0x006E5BB8
METHOD_ARG_GLOBALS = (0x00546FA8, 0x00546FAC, 0x00546FB0, 0x00A84A48, 0x00A84A40, 0x00A84A44)
FIRST_FLAG = 0x00A7CEC8
SECOND_FLAG = 0x00A7CECC
MODES_BASE = 0x00A950A0
MODE_STRIDE = 0x208
ACTIVE_MODE = 1
MODE_SPAN = MODE_STRIDE


def test_OffscreenBuffer_InitTextures_installs_the_texture_handlers(h) -> None:
    mode_entry = MODES_BASE + ACTIVE_MODE * MODE_STRIDE
    mem = {
        MODE_GLOBAL: struct.pack("<I", ACTIVE_MODE),
        MODES_BASE: bytes(MODE_SPAN * 2),
        FIRST_FLAG: struct.pack("<II", 0xFFFFFFFF, 0xFFFFFFFF),
    }
    for index, address in enumerate(METHOD_ARG_GLOBALS):
        mem[address] = struct.pack("<I", index)
    h.check(
        "OffscreenBuffer_InitTextures",
        [],
        mem=mem,
        watch={MODES_BASE: MODE_SPAN * 2, FIRST_FLAG: 8, MODE_GLOBAL: 4},
    )
