"""Dedicated differential test for MenuManager_DisableInput (US retail VA 0x004190B0).

Retail stores 0 at menuManager+0x26C2 (inputEnabled). The fixture starts from 1.
"""
from __future__ import annotations

INPUT_ENABLED = 0x26C2
MENU_SIZE = 0x2700


def test_MenuManager_DisableInput(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        menu = hs.alloc(MENU_SIZE)
        hs.write(menu + INPUT_ENABLED, b"\x01")
        state["menu"] = menu
        return [menu]

    h.check("MenuManager_DisableInput", setup=setup)
    assert h.emu.u8(state["menu"] + INPUT_ENABLED) == 0
