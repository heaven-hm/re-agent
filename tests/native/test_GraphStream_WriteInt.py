"""Differential test for GraphStream_WriteInt (US retail VA 0x004FA620).

Source under test: src/graphstream/GraphStream_WriteInt.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail flushes, builds a five byte record on its stack (tag 5, then the value
little-endian), writes it through File_Write and returns al = 1. The fixture
points the FileOps table slots at AppContext_IsDebugged so the write path runs
through the guest File_Write dispatch without touching a platform handle.
"""
from __future__ import annotations

import struct

from tests.harness import u32

FILE_FLUSH_VTABLE = 0x009436E4
FILE_WRITE_VTABLE = 0x009436C4
BENIGN_CALLEE = 0x0048F1B0  # AppContext_IsDebugged: reads one global, no side effects.
APP_DEBUGGED = 0x005C8BF8


def test_GraphStream_WriteInt(h) -> None:
    def setup(harness):
        file_desc = harness.alloc(u32(0))
        stream = harness.alloc(struct.pack("<II", 0, file_desc))
        return [stream, 0x11223344]

    result = h.check(
        "GraphStream_WriteInt",
        setup=setup,
        mem={
            FILE_FLUSH_VTABLE: u32(BENIGN_CALLEE),
            FILE_WRITE_VTABLE: u32(BENIGN_CALLEE),
            APP_DEBUGGED: u32(0),
        },
    )
    assert result.eax == 1
