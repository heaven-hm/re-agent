"""Dedicated differential test for MenuScreen_Activate (US retail VA 0x00422190).

Source under test: src/menu/MenuScreen_Activate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on a zero word at menuScreen+0x1a0, stores 1 there, formats the script
symbol %s.nUserData and registers it against menuScreen+0x19c with Script_RegisterInt2.

The already-activated branch compares through the Unicorn oracle; the activating branch
allocates its symbol node through Mem_Alloc, so it is compared with the same-process
recompiled-guest diff (Emu.diff), where both sides share the allocator.
"""
from __future__ import annotations

from tests.symbol_handler_fixtures import seed_symbol_state

FLAG_OFFSET = 0x1A0
OBJECT_SIZE = 0x1C0


def test_MenuScreen_Activate(h) -> None:
    def setup(hs):
        menu_screen = hs.alloc(OBJECT_SIZE)
        hs.write(menu_screen + FLAG_OFFSET, (1).to_bytes(4, "little"))
        return [menu_screen]

    h.check("MenuScreen_Activate", setup=setup)


def test_MenuScreen_Activate_activation(h) -> None:
    emu = h.emu
    emu.reset()
    menu_screen = emu.alloc(OBJECT_SIZE)
    emu.write(menu_screen + FLAG_OFFSET, bytes(4))
    seed_symbol_state(emu)
    res = emu.diff("MenuScreen_Activate", menu_screen)
    assert res.status == "IDENTICAL", res
    assert emu.u32(menu_screen + FLAG_OFFSET) == 1
