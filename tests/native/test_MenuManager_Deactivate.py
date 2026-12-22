"""Dedicated differential test for MenuManager_Deactivate (US retail VA 0x00418AA0).

Retail clears the byte at menuManager+0x26BD when it is non-zero. The fixture
covers both the write and the already-clear path.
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

    h.check("MenuManager_Deactivate", setup=setup)
    assert h.emu.u8(state["menu"] + FLAG_OFFSET) == 0


def test_MenuManager_Deactivate_clears_flag(h) -> None:
    _run(h, 1)


def test_MenuManager_Deactivate_keeps_clear(h) -> None:
    _run(h, 0)
