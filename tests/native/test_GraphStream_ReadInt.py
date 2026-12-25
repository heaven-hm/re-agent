"""Differential test for GraphStream_ReadInt (US retail VA 0x004FA850).

Source under test: src/graphstream/GraphStream_ReadInt.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail flushes, reads five bytes into a stack block (tag byte then the value) and
stores the dword at block+1 into *intPtr, returning al = 1. The fixture points the
FileOps table slots at AppContext_IsDebugged so the read leaves the zeroed block
alone; the out-word is seeded 0xDEADBEEF and must be overwritten with the block's
zero content, which a body that skips the store cannot match.
"""
from __future__ import annotations

import struct

from tests.harness import u32

FILE_FLUSH_VTABLE = 0x009436E4
FILE_READ_VTABLE = 0x009436C0
BENIGN_CALLEE = 0x0048F1B0  # AppContext_IsDebugged: reads one global, no side effects.
APP_DEBUGGED = 0x005C8BF8


def test_GraphStream_ReadInt(h) -> None:
    seen: dict[str, int] = {}

    def setup(harness):
        file_desc = harness.alloc(u32(0))
        stream = harness.alloc(struct.pack("<II", 0, file_desc))
        out = harness.alloc(u32(0xDEADBEEF))
        seen["out"] = out
        return [stream, out]

    result = h.check(
        "GraphStream_ReadInt",
        setup=setup,
        mem={
            FILE_FLUSH_VTABLE: u32(BENIGN_CALLEE),
            FILE_READ_VTABLE: u32(BENIGN_CALLEE),
            APP_DEBUGGED: u32(0),
        },
    )
    assert result.eax == 1
