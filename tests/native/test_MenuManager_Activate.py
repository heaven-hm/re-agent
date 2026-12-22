"""Dedicated differential test for MenuManager_Activate (US retail VA 0x00418A80).

Retail sets the byte at menuManager+0x26BD to 1 when it is 0. The fixture
builds a zeroed MenuManager object and covers both the write and the
already-set path.
"""
from __future__ import annotations

FLAG_OFFSET = 0x26BD
MENU_SIZE = 0x2700


def _run(h, initial: int) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        menu = hs.alloc(MENU_SIZE)
        hs.write(menu + FLAG_OFFSET, bytes([initial]))
        state["menu"] = menu
        return [menu]

    h.check("MenuManager_Activate", setup=setup)
    assert h.emu.u8(state["menu"] + FLAG_OFFSET) == 1


def test_MenuManager_Activate_sets_flag(h) -> None:
    _run(h, 0)


def test_MenuManager_Activate_keeps_flag(h) -> None:
    _run(h, 1)
