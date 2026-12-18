"""Focused Unicorn fixtures for high-offset MenuManager state writes."""
from __future__ import annotations


def _menu(h):
    return h.alloc(0x2898)


def test_menu_manager_input_and_busy(h) -> None:
    def setup(h):
        mm = _menu(h)
        return [mm]

    h.check("MenuManager_DisableInput", setup=setup)
    h.check("MenuManager_EnableInput", setup=setup)
    h.check("MenuManager_MarkBusy", setup=setup)
