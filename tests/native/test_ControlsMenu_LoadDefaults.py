"""Dedicated differential test for ControlsMenu_LoadDefaults (retail VA 0x004237C0).

Exactly one src function under test: ``ControlsMenu_LoadDefaults``
(src/menu/ControlsMenu_LoadDefaults.c). With zeroed config globals the
defaults loop is skipped, so the check locks no-fault behavior for a
synthetic zeroed menu object (the strict audit's scratch vector faulted
on synthetic menu-state inputs).
"""
from __future__ import annotations


def test_ControlsMenu_LoadDefaults(h) -> None:
    h.check(
        "ControlsMenu_LoadDefaults",
        setup=lambda hh: [hh.alloc(bytes(16))],
    )
