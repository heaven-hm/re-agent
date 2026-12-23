"""Dedicated differential test for Keyboard_VKToDIK (retail VA 0x00490190).

Exactly one src function under test: ``Keyboard_VKToDIK``
(src/keyboard/Keyboard_VKToDIK.c). Translates a Win32 virtual key + LPARAM into
a DirectInput scan code: Ctrl/Alt fold the E0-extended LPARAM bit into DIK bit
7, six navigation keys return fixed codes, and everything else returns the
LPARAM scan code. This case covers every switch arm with boundary LPARAMs
against US retail through igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

LPARAM_VARIANTS = (0, 0x00010000, 0x007F0000, 0x01000000, 0x01FF0000, 0xFFFFFFFF)

FIXED_SCAN_CODES = {
    0x21: 0xC9,  # VK_PRIOR
    0x22: 0xD1,  # VK_NEXT
    0x25: 0xCB,  # VK_LEFT
    0x26: 0xC8,  # VK_UP
    0x27: 0xCD,  # VK_RIGHT
    0x28: 0xD0,  # VK_DOWN
}


def _expected(vk: int, lparam: int) -> int:
    if vk in FIXED_SCAN_CODES:
        return FIXED_SCAN_CODES[vk]
    scan = (lparam >> 16) & 0x7F
    if vk in (0x11, 0x12):  # VK_CONTROL / VK_MENU
        return scan | (0x80 if lparam & 0x01000000 else 0)
    return scan


def test_Keyboard_VKToDIK(h) -> None:
    vkeys = (0x11, 0x12, 0x21, 0x22, 0x25, 0x26, 0x27, 0x28, 0x41, 0xFF)
    for vk in vkeys:
        for lparam in LPARAM_VARIANTS:
            res = h.check("Keyboard_VKToDIK", [vk, lparam])
            got = res.eax & 0xFFFFFFFF
            assert got == _expected(vk, lparam), (
                f"vk={vk:#04x} lparam={lparam:#010x}: eax={got:#x}"
            )
