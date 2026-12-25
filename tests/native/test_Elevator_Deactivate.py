"""Dedicated differential test for Elevator_Deactivate (US retail VA 0x0043E0A0).

Source under test: src/world/Elevator_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail guards on the activation byte at elevator+0x1c0, clears it and removes the floor,
wanted-floor, movement and stop script symbols built from the task name.
"""
from __future__ import annotations

from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    removal_setup,
)

SYMBOLS = (
    "vFloor",
    "vLastFloor",
    "isWantedFloor0",
    "isWantedFloor1",
    "isWantedFloor2",
    "isWantedFloor3",
    "isWantedFloor4",
    "isWantedFloor5",
    "isWantedFloor6",
    "isWantedFloor7",
    "isWantedFloor8",
    "isWantedFloor9",
    "nInactive",
    "nWantedFloor",
    "isMoving",
    "isStart",
    "isStop",
)
FLAG_OFFSET = 0x1C0


def test_Elevator_Deactivate_removes_its_symbols(h) -> None:
    assert h.emu.has_func("Elevator_Deactivate"), "Elevator_Deactivate left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("Elevator_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "Elevator_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 1)


def test_Elevator_Deactivate_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("Elevator_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert_removal(h.emu, "Elevator_Deactivate", SYMBOLS, state["task"], FLAG_OFFSET, 0)
