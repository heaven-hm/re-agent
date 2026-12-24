"""Dedicated differential test for ScriptInit (US retail VA 0x004F0E50).

Source under test: src/script/ScriptInit.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail stores the four arguments into five globals and leaves eax holding the file
word with its low byte replaced by the fourth argument:

    004f0e50 mov eax, dword ptr [esp + 4]     ; file
    004f0e54 mov cl, byte ptr [esp + 8]       ; taskNewEnabled, one byte
    004f0e58 mov edx, dword ptr [esp + 0xc]   ; line
    004f0e5c mov dword ptr [0xa70c98], eax
    004f0e61 mov al, byte ptr [esp + 0x10]    ; insertHead, one byte
    004f0e65 mov byte ptr [0x54dd16], cl
    004f0e6b mov dword ptr [0xa70c74], edx
    004f0e71 mov byte ptr [0xa758bc], al
    004f0e76 mov dword ptr [0xa758a8], 0
    004f0e80 ret
"""
from __future__ import annotations

from tests.harness import u32

FILE_GLOBAL = 0x00A70C98
ENABLED_GLOBAL = 0x0054DD16
LINE_GLOBAL = 0x00A70C74
INSERT_HEAD_GLOBAL = 0x00A758BC
CLEARED_GLOBAL = 0x00A758A8

WATCH = {
    FILE_GLOBAL: 4,
    ENABLED_GLOBAL: 1,
    LINE_GLOBAL: 4,
    INSERT_HEAD_GLOBAL: 1,
    CLEARED_GLOBAL: 4,
}

CASES = [
    (0x12345678, 0x9A, 0x00ABCDEF, 0x55),
    (0x00000000, 0x00, 0x00000000, 0x00),
    (0xDEADBEEF, 0x1700 | 0x3C, 0x13579BDF, 0x1205),
]


def test_ScriptInit_stores_the_four_globals_and_returns_the_file_word(h) -> None:
    assert h.emu.has_func("ScriptInit"), "ScriptInit left the active table"
    for file_word, enabled, line, insert_head in CASES:
        mem = {
            FILE_GLOBAL: u32(0xFFFFFFFF),
            ENABLED_GLOBAL: bytes([0xFF]),
            LINE_GLOBAL: u32(0xFFFFFFFF),
            INSERT_HEAD_GLOBAL: bytes([0xFF]),
            CLEARED_GLOBAL: u32(0xFFFFFFFF),
        }
        result = h.check(
            "ScriptInit",
            [file_word, enabled, line, insert_head],
            mem=mem,
            watch=WATCH,
        )
        assert result.status == "IDENTICAL", (
            f"file={file_word:#x} enabled={enabled:#x} line={line:#x} "
            f"insertHead={insert_head:#x}: {result.status}"
        )
        assert (result.eax & 0xFF) == (insert_head & 0xFF), (
            f"eax={result.eax:#x}, expected low byte {insert_head & 0xFF:#x}"
        )
        assert h.emu.read(FILE_GLOBAL, 4) == u32(file_word)
        assert h.emu.read(ENABLED_GLOBAL, 1) == bytes([enabled & 0xFF])
        assert h.emu.read(LINE_GLOBAL, 4) == u32(line)
        assert h.emu.read(INSERT_HEAD_GLOBAL, 1) == bytes([insert_head & 0xFF])
        assert h.emu.read(CLEARED_GLOBAL, 4) == u32(0)
