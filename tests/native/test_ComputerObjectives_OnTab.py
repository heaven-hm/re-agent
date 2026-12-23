"""Dedicated differential test for ComputerObjectives_OnTab (retail VA 0x00469030).

Exactly one src function under test: ``ComputerObjectives_OnTab``
(src/menu/ComputerObjectives_OnTab.c). It reads the computer-menu pressed mask from
the menu object at 0x005BE2B0, and when bit 0x10 is set switches the menu screen via
``ComputerMenu_SetScreen``: item 1 -> screen 1, item 2 -> screen 3, any other item
leaves the screen untouched. Pressed masks on both sides of the 0x10 bit and item
ids outside 1..2 are swept, and the whole menu block is watched so an unrequested
screen switch shows up against retail.

Compared against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

from tests.harness import u32

GLOBAL_ADDR = 0x005BE2B0
MENU_BASE = 0x00A00000
SPAN = 0x40
SCREEN_FIELD = 0x38
PRESSED_FIELD = 0x34
ITEM_BASE = 0x00C00000
ITEM_ARG = 0x00D00000
SENTINEL = 0xC0FFEE00
KEEP = 0x0BADCAFE
PRESSED = (0, 0x10, 0x11, 0xEF, 0xFFFFFFFF)
ITEM_IDS = (0, 1, 2, 3, -1)
SCREENS = {1: 1, 2: 3}


def test_ComputerObjectives_OnTab(h) -> None:
    for pressed in PRESSED:
        for item in ITEM_IDS:
            seed = [SENTINEL] * (SPAN // 4)
            seed[PRESSED_FIELD // 4] = pressed
            seed[SCREEN_FIELD // 4] = KEEP
            h.check(
                "ComputerObjectives_OnTab",
                [ITEM_ARG, ITEM_BASE],
                mem={
                    GLOBAL_ADDR: u32(MENU_BASE),
                    MENU_BASE: u32(*seed),
                    ITEM_BASE: u32(item),
                },
                watch={GLOBAL_ADDR: 4, MENU_BASE: SPAN, ITEM_BASE: 4},
            )
            expected = SCREENS.get(item, KEEP) if pressed & 0x10 else KEEP
            block = h.emu.read(MENU_BASE, SPAN)
            got = int.from_bytes(block[SCREEN_FIELD : SCREEN_FIELD + 4], "little")
            assert got == expected, (
                f"pressed={pressed:#x} item={item}: screen={got:#x}, expected {expected:#x}"
            )
            assert int.from_bytes(block[PRESSED_FIELD : PRESSED_FIELD + 4], "little") == pressed, (
                f"pressed={pressed:#x} item={item}: handler clobbered the pressed mask"
            )
