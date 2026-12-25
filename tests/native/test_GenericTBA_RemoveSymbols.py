"""Dedicated differential test for GenericTBA_RemoveSymbols (US retail VA 0x004483F0).

Source under test: src/object/GenericTBA_RemoveSymbols.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail dispatches the deactivate-event handler indexed by the type from
ExplodeObject_GetType (global 0x0054097C) and Level_GetDeactivateEvent (0x0054DDAC)
through the table at 0x00A96AE0, clears the activation byte at task+0x248 and
removes the five script symbols built from the task name.
"""
from __future__ import annotations

import struct

from tests.symbol_removal_fixtures import (
    EXPLODE_OBJECT_TYPE_GLOBAL,
    HANDLER_RECORDED,
    HANDLER_SENTINEL,
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    handler_dispatch_mem,
    removal_setup,
)

SYMBOLS = ('isInUse', 'isLastInUse', 'isOn', 'isFinished', 'isFinishedThisTick')
FLAG_OFFSET = 0x248


def test_GenericTBA_RemoveSymbols_removes_its_symbols(h) -> None:
    assert h.emu.has_func("GenericTBA_RemoveSymbols"), "GenericTBA_RemoveSymbols left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("GenericTBA_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES, import_stubs=HEAP_IMPORT_STUBS,
            mem=handler_dispatch_mem(EXPLODE_OBJECT_TYPE_GLOBAL), watch={HANDLER_RECORDED: 4})
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "GenericTBA_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 1)
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == state["task"], f"handler must receive the task; got {recorded:#x}"


def test_GenericTBA_RemoveSymbols_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("GenericTBA_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES, import_stubs=HEAP_IMPORT_STUBS,
            mem=handler_dispatch_mem(EXPLODE_OBJECT_TYPE_GLOBAL), watch={HANDLER_RECORDED: 4})
    assert_removal(h.emu, "GenericTBA_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 0)
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == HANDLER_SENTINEL, f"inactive task must not dispatch; recorder saw {recorded:#x}"
