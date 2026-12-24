"""Dedicated differential test for QscGen_Init (US retail VA 0x004BC920).

Source under test: src/script/QscGen_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail clears six script-generator globals and leaves eax and ecx zero:

    004bc920 xor eax, eax (33 c0); 004bc922 mov dword ptr [0xa442c4], eax (a3 c4 42 a4 00);
    004bc927 mov dword ptr [0xa442c0], eax (a3 c0 42 a4 00); 004bc92c mov dword ptr [0xa442b8], eax (a3 b8 42 a4 00);
    004bc931 mov dword ptr [0xa442b4], eax (a3 b4 42 a4 00); 004bc936 mov dword ptr [0xa442bc], eax (a3 bc 42 a4 00);
    004bc93b mov dword ptr [0xa442cc], eax (a3 cc 42 a4 00); 004bc940 ret (c3)
"""
from __future__ import annotations

from tests.harness import u32

GLOBALS = [0x00A442C4, 0x00A442C0, 0x00A442B8, 0x00A442B4, 0x00A442BC, 0x00A442CC]
WATCH = {addr: 4 for addr in GLOBALS}
MEM = {addr: u32(0xFFFFFFFF) for addr in GLOBALS}


def test_QscGen_Init_clears_the_six_generator_globals(h) -> None:
    assert h.emu.has_func("QscGen_Init"), "QscGen_Init left the active table"
    result = h.check("QscGen_Init", [], mem=MEM, watch=WATCH)
    assert result.status == "IDENTICAL", result.status
    for addr in GLOBALS:
        assert h.emu.read(addr, 4) == u32(0), f"global {addr:#x} is {h.emu.read(addr, 4)!r}"
