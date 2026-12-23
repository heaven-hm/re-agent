"""Dedicated differential test for Viewport_GetDrawWorld (retail VA 0x004E8260).

Exactly one function per test file: this file tests only
``Viewport_GetDrawWorld`` (src/camera/Viewport_GetDrawWorld.c). The active C11
hook returns the GuestViewport world3d flag (int32 at offset 0xC0; the typed
view is in src/us_guest_types.h). The default batch only exercises zeroed
scratch state, so this case plants a nonzero value and compares eax plus the
untouched viewport buffer against US retail through igi1 DIFF and the external
Unicorn oracle.
"""
from __future__ import annotations

import struct

VIEW_SIZE = 0x100
WORLD32_OFFSET = 0xC0
WORLD32_VALUE = 0x12345678


def test_Viewport_GetDrawWorld(h) -> None:
    view = h.alloc(VIEW_SIZE)
    raw = bytearray(b"\xA5" * VIEW_SIZE)
    raw[WORLD32_OFFSET:WORLD32_OFFSET + 4] = struct.pack("<I", WORLD32_VALUE)

    res = h.check(
        "Viewport_GetDrawWorld",
        [view],
        mem={view: bytes(raw)},
        watch={view: VIEW_SIZE},
    )

    assert (res.eax & 0xFFFFFFFF) == WORLD32_VALUE, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected {WORLD32_VALUE:#x}"
    )
    assert h.emu.u32(view + WORLD32_OFFSET) == WORLD32_VALUE
