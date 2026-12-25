"""Dedicated differential test for SCameraControl_RemoveSymbols (US retail VA 0x00440F30).

Source under test: src/scameracontrol/SCameraControl_RemoveSymbols.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail dispatches the deactivate-event handler indexed by the type from
Terminal_GetType (global 0x0053C680) and Level_GetDeactivateEvent (0x0054DDAC)
through the table at 0x00A96AE0, clears the activation byte at camera+0x2A1 and
removes the isDetection script symbol built from the task name.
"""
from __future__ import annotations

import struct

from tests.symbol_removal_fixtures import (
    TERMINAL_TYPE_GLOBAL,
    HANDLER_RECORDED,
    HANDLER_SENTINEL,
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    assert_removal,
    handler_dispatch_mem,
    removal_setup,
)

SYMBOLS = ('isDetection',)
FLAG_OFFSET = 0x2A1


def test_SCameraControl_RemoveSymbols_removes_its_symbols(h) -> None:
    assert h.emu.has_func("SCameraControl_RemoveSymbols"), "SCameraControl_RemoveSymbols left the active table"
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 1)
        return (state["task"],)

    h.check("SCameraControl_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES, import_stubs=HEAP_IMPORT_STUBS,
            mem=handler_dispatch_mem(TERMINAL_TYPE_GLOBAL), watch={HANDLER_RECORDED: 4})
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert_removal(h.emu, "SCameraControl_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 1)
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == state["task"], f"handler must receive the task; got {recorded:#x}"


def test_SCameraControl_RemoveSymbols_keeps_symbols_when_inactive(h) -> None:
    state = {}

    def setup(harness):
        state["task"] = removal_setup(harness, SYMBOLS, FLAG_OFFSET, 0)
        return (state["task"],)

    h.check("SCameraControl_RemoveSymbols", setup=setup, fakes=REMOVAL_FAKES, import_stubs=HEAP_IMPORT_STUBS,
            mem=handler_dispatch_mem(TERMINAL_TYPE_GLOBAL), watch={HANDLER_RECORDED: 4})
    assert_removal(h.emu, "SCameraControl_RemoveSymbols", SYMBOLS, state["task"], FLAG_OFFSET, 0)
    recorded = struct.unpack("<I", h.emu.read(HANDLER_RECORDED, 4))[0]
    assert recorded == HANDLER_SENTINEL, f"inactive task must not dispatch; recorder saw {recorded:#x}"
