"""Dedicated differential test for QvmAsm_Init (US retail VA 0x004BBC80).

Source under test: src/qtask/QvmAsm_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail zeroes the six assembler state words and tail-jumps to QvmAsm_RegisterOps:

    004bbc80 xor eax, eax; 004bbc82 mov dword ptr [0xa43ed8], eax;
    004bbc8c mov dword ptr [0xa43ecc], eax; 004bbc96 mov dword ptr [0xa43ed4], eax;
    004bbca0 mov dword ptr [0xa43ec0], eax; 004bbcaa mov dword ptr [0xa43ec4], eax;
    004bbcb4 mov dword ptr [0xa43ec8], eax; 004bbcbe jmp 0x4c0900
"""
from __future__ import annotations

from tests.harness import u32

STATE_WORDS = (0x00A43ED8, 0x00A43ECC, 0x00A43ED4, 0x00A43EC0, 0x00A43EC4, 0x00A43EC8)


def test_QvmAsm_Init_clears_the_assembler_state_and_registers_the_ops(h) -> None:
    assert h.emu.has_func("QvmAsm_Init"), "QvmAsm_Init left the active table"
    mem = {address: u32(0xDEADBEEF) for address in STATE_WORDS}
    watch = {address: 4 for address in STATE_WORDS}
    result = h.check("QvmAsm_Init", [], mem=mem, watch=watch)
    assert result.status == "IDENTICAL", result.status
    for address in STATE_WORDS:
        assert h.emu.read(address, 4) == u32(0), f"{address:#010x}"
