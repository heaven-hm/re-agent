"""Dedicated differential test for Script_Shutdown (US retail VA 0x004B8CC0).

Source under test: src/script/Script_Shutdown.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail calls Debug_Log four times and then tail-jumps to Script_FreeSymbols:

    004b8cc0 call 0x4c1780; 004b8cc5 call 0x4c1780; 004b8cca call 0x4c1780;
    004b8ccf call 0x4c1780; 004b8cd4 jmp 0x4bad40
"""
from __future__ import annotations

from tests.harness import u32

SYMBOL_TABLE = 0x00A43E88
SYMBOL_HEAD = 0x00A43EA0
SYMBOL_REF_COUNT = 0x00A43E8C


def test_Script_Shutdown_frees_an_empty_symbol_chain(h) -> None:
    assert h.emu.has_func("Script_Shutdown"), "Script_Shutdown left the active table"
    node = h.alloc(0x20)
    mem = {
        SYMBOL_TABLE: u32(0),
        SYMBOL_HEAD: u32(node),
        SYMBOL_REF_COUNT: u32(0),
        node: bytes(0x20),
    }
    watch = {SYMBOL_TABLE: 4, SYMBOL_HEAD: 4, SYMBOL_REF_COUNT: 4, node: 0x20}
    result = h.check("Script_Shutdown", [], mem=mem, watch=watch)
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(SYMBOL_TABLE, 4) == u32(0)
