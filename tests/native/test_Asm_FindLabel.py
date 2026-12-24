"""Dedicated differential test for Asm_FindLabel (US retail VA 0x004BAFA0).

Source under test: src/asm/Asm_FindLabel.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail calls SymbolTable_Lookup with the assembler's symbol table, a stack out-word
and the name, then converts the found entry back to a pointer. The decompiled body
passed the address of a host local as the out-parameter; it now allocates a guest
scratch word through scratch_alloc and reads the entry from guest memory.
"""
from __future__ import annotations

from tests.harness import u32

QVM_ASM = 0x00B18000
TABLE = 0x00B18100
BUCKETS = 0x00B18200
NODE = 0x00B18300
TEXT = 0x00B18400
WATCH = {QVM_ASM: 0x20, TABLE: 8, BUCKETS: 0x10, NODE: 0x10, TEXT: 8}


def test_Asm_FindLabel_returns_null_when_the_name_is_missing(h) -> None:
    assert h.emu.has_func("Asm_FindLabel"), "Asm_FindLabel left the active table"
    mem = {
        QVM_ASM + 0x1C: u32(TABLE),
        TABLE: u32(BUCKETS) + u32(1),
        BUCKETS: u32(NODE) + u32(0) + u32(0),
        NODE: u32(0) + u32(0) + u32(0),
        TEXT: b"abc\x00",
    }
    result = h.check("Asm_FindLabel", [QVM_ASM, TEXT], mem=mem, watch=WATCH)
    assert result.status == "IDENTICAL", result.status
    assert result.eax == 0, f"eax={result.eax:#x}, expected 0 for a missing label"
