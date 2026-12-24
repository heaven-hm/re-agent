"""Dedicated differential test for SymbolTable_Remove (US retail VA 0x004C0460).

Retail looks the name up, unlinks its node from the bucket list and frees the
node (Mem_Free). The Symbol** out-address is the caller's own text argument slot
(0x004C0469 lea eax,[esp+0xc]); the fixture seeds a one-bucket table with real
Mem_Alloc nodes and compares the removal against the recompiled retail guest.
"""
from __future__ import annotations

from tests.harness import cstr
from tests.symbol_table_fixtures import SCRATCH, seed_symbol_table

SYMBOL = "GuardGeneratorTask_-1.isOn"


def test_SymbolTable_Remove_removes_the_node(h) -> None:
    emu = h.emu
    emu.reset()
    seed_symbol_table(emu, [SYMBOL])
    name = SCRATCH + 0x900
    emu.write(name, cstr(SYMBOL))
    res = emu.diff("SymbolTable_Remove", 0x00B00200, name)
    assert res.status == "IDENTICAL", res
