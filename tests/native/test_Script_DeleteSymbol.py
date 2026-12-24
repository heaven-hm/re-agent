"""Dedicated differential test for Script_DeleteSymbol (US retail VA 0x004BAB30).

Retail looks the symbol up (Script_FindSymbol), removes it from the symbol table
(SymbolTable_Remove with the caller's name, kept in esi), clears its references
(Script_ClearRefs) and frees the symbol block (Mem_Free). The fixture seeds the
symbol table with real Mem_Alloc nodes, the task type name and a zero symbol
reference head, and compares the whole removal against the recompiled retail guest.
"""
from __future__ import annotations

from tests.harness import cstr
from tests.symbol_table_fixtures import SCRATCH, seed_symbol_table

SYMBOL = "GuardGeneratorTask_-1.isOn"


def test_Script_DeleteSymbol_removes_the_symbol(h) -> None:
    emu = h.emu
    emu.reset()
    seed_symbol_table(emu, [SYMBOL])
    name = SCRATCH + 0x900
    emu.write(name, cstr(SYMBOL))
    res = emu.diff("Script_DeleteSymbol", name)
    assert res.status == "IDENTICAL", res
    assert emu.u32(0x00A43E88) != 0
