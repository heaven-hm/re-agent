"""Dedicated differential test for AppContext_SetLightmapsUsed (retail VA 0x0048F240).

Exactly one src function under test: ``AppContext_SetLightmapsUsed``
(src/core/AppContext_SetLightmapsUsed.c). Retail is ``movsx eax, byte [esp + 4]; mov [0x005C8BE4],
eax; ret``: one cdecl argument slot, a 1-byte signed read, and a full 32-bit
store. This case sweeps values whose low byte differs from the full value
(0x80, 0xFF, 0x100, 0x12345678) so slot layout, read width, sign extension and
the store are compared against US retail through igi1 DIFF + Unicorn, with the
watched global.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x005C8BE4
SENTINEL = 0xDEADBEEF
VALUES = (0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF)


def _stored(value: int) -> int:
    """Retail sign-extends the low byte of the 32-bit slot into the global."""
    low = value & 0xFF
    return (low - 0x100 if low & 0x80 else low) & 0xFFFFFFFF


def test_AppContext_SetLightmapsUsed(h) -> None:
    for value in VALUES:
        h.check(
            "AppContext_SetLightmapsUsed",
            [value],
            mem={GLOBAL_ADDR: struct.pack("<I", SENTINEL)},
            watch={GLOBAL_ADDR: 4},
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == _stored(value), (
            f"value={value:#x}: global={stored:#x}, expected {_stored(value):#x}"
        )
