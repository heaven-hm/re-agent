"""Dedicated differential test for Keyboard_WinProcCB (US retail VA 0x00490120).

Retail maps the virtual key and the LPARAM scan code through `Keyboard_VKToDIK`
(0x00490190), then sets the scancode table byte at 0x00C28E80 + scan code to 0x80 for
WM_KEYDOWN/WM_SYSKEYDOWN (0x100/0x104) and clears it for WM_KEYUP/WM_SYSKEYUP
(0x101/0x105), returning 1. The fixture seeds the table with 0x5A sentinels so the
touched byte and the untouched neighbours are both compared.
"""
from __future__ import annotations

TABLE = 0x00C28E80
SCAN_CODE = 0x1E
VIRTUAL_KEY = 0x41
LPARAM = SCAN_CODE << 16
TABLE_WORDS = 32


def _mem():
    return {TABLE: bytes([0x5A]) * TABLE_WORDS}


def test_Keyboard_WinProcCB_sets_and_clears_the_scancode_byte(h) -> None:
    for message, expected in ((0x100, 0x80), (0x104, 0x80), (0x101, 0x00), (0x105, 0x00)):
        h.check(
            "Keyboard_WinProcCB",
            [0, message, VIRTUAL_KEY, LPARAM],
            mem=_mem(),
            watch={TABLE + SCAN_CODE: 1},
        )
        written = h.emu.read(TABLE + SCAN_CODE, 1)[0]
        assert written == expected, (
            f"message={message:#x}: byte={written:#x}, expected {expected:#x}"
        )
        assert h.emu.read(TABLE, 1)[0] == 0x5A, "the neighbouring byte must stay untouched"
