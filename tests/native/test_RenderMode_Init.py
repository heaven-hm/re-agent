"""Dedicated differential test for RenderMode_Init (US retail VA 0x004B0DC0).

Source under test: src/render/RenderMode_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail zeroes three global tables then stores the default mode and its -1 sentinel:

    004b0dc0 mov edi, 0xa950a0; 004b0dc5 mov ecx, 0x410; 004b0dca xor eax, eax;
    004b0dcc rep stosd; 004b0dce mov edi, 0xa94e80; 004b0dd3 mov ecx, 0x82;
    004b0dd8 rep stosd; 004b0dda mov edi, 0xa94a80; 004b0ddf mov ecx, 0x100;
    004b0de4 rep stosd; 004b0de6 mov dword ptr [0x942304], 8;
    004b0df0 mov dword ptr [0xa94a64], 0xffffffff; 004b0dfa ret
"""
from __future__ import annotations

from tests.harness import u32

TABLE_A = 0x00A950A0
TABLE_A_WORDS = 0x410
TABLE_B = 0x00A94E80
TABLE_B_WORDS = 0x82
TABLE_C = 0x00A94A80
TABLE_C_WORDS = 0x100
MODE_SLOT = 0x00942304
MODE_SENTINEL = 0x00A94A64


def test_RenderMode_Init_zeroes_the_tables_and_restores_the_defaults(h) -> None:
    assert h.emu.has_func("RenderMode_Init"), "RenderMode_Init left the active table"
    mem = {
        TABLE_A: b"\xff" * (TABLE_A_WORDS * 4),
        TABLE_B: b"\xff" * (TABLE_B_WORDS * 4),
        TABLE_C: b"\xff" * (TABLE_C_WORDS * 4),
        MODE_SLOT: u32(0xFFFFEEEE),
        MODE_SENTINEL: u32(0x12345678),
    }
    watch = {
        TABLE_A: TABLE_A_WORDS * 4,
        TABLE_B: TABLE_B_WORDS * 4,
        TABLE_C: TABLE_C_WORDS * 4,
        MODE_SLOT: 4,
        MODE_SENTINEL: 4,
    }
    result = h.check("RenderMode_Init", [], mem=mem, watch=watch)
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(TABLE_A, TABLE_A_WORDS * 4) == bytes(TABLE_A_WORDS * 4)
    assert h.emu.read(TABLE_B, TABLE_B_WORDS * 4) == bytes(TABLE_B_WORDS * 4)
    assert h.emu.read(TABLE_C, TABLE_C_WORDS * 4) == bytes(TABLE_C_WORDS * 4)
    assert h.emu.read(MODE_SLOT, 4) == u32(8)
    assert h.emu.read(MODE_SENTINEL, 4) == u32(0xFFFFFFFF)
