"""Dedicated differential test for MenuManager_EnableInput (US retail VA 0x004190C0).

Retail stores 1 at menuManager+0x26C2 (inputEnabled). The fixture starts from 0.
"""
from __future__ import annotations

INPUT_ENABLED = 0x26C2
MENU_SIZE = 0x2700


def test_MenuManager_EnableInput(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        menu = hs.alloc(MENU_SIZE)
        hs.write(menu + INPUT_ENABLED, b"\x00")
        state["menu"] = menu
        return [menu]

    h.check("MenuManager_EnableInput", setup=setup)
    assert h.emu.u8(state["menu"] + INPUT_ENABLED) == 1
