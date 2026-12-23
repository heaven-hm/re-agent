"""Dedicated differential test for MenuManager_MarkBusy (US retail VA 0x004190D0).

Retail stores 1 at menuManager+0x26C4 (busy).
"""
from __future__ import annotations

BUSY = 0x26C4
MENU_SIZE = 0x2700


def test_MenuManager_MarkBusy(h) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        menu = hs.alloc(MENU_SIZE)
        state["menu"] = menu
        return [menu]

    h.check("MenuManager_MarkBusy", setup=setup)
    assert h.emu.u8(state["menu"] + BUSY) == 1
