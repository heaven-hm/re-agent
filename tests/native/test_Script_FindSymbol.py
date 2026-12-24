"""Dedicated differential test for Script_FindSymbol (US retail VA 0x004BAB80).

Retail looks the name up in the symbol table through SymbolTable_Lookup and
returns its result: the symbol's name pointer when found, 0 when the name is
unknown. The fixture seeds one symbol and compares both the found and the
missing name against the recompiled retail guest.
"""
from __future__ import annotations

from tests.harness import cstr
from tests.symbol_table_fixtures import SCRATCH, seed_symbol_table

SYMBOL = "GuardGeneratorTask_-1.isOn"


def test_Script_FindSymbol_found(h) -> None:
    emu = h.emu
    emu.reset()
    seed_symbol_table(emu, [SYMBOL])
    name = SCRATCH + 0x900
    out = emu.alloc(4)
    emu.write(name, cstr(SYMBOL))
    res = emu.diff("Script_FindSymbol", name, out)
    assert res.status == "IDENTICAL", res


def test_Script_FindSymbol_missing(h) -> None:
    emu = h.emu
    emu.reset()
    seed_symbol_table(emu, [SYMBOL])
    name = SCRATCH + 0x900
    out = emu.alloc(4)
    emu.write(name, cstr("GuardGeneratorTask_-1.nSpawns"))
    res = emu.diff("Script_FindSymbol", name, out)
    assert res.status == "IDENTICAL", res
