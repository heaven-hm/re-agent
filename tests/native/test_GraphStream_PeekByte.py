"""Differential test for GraphStream_PeekByte (US retail VA 0x004FAA10).

Source under test: src/graphstream/GraphStream_PeekByte.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail flushes, reads one byte straight over its own argument slot, flushes again
and seeks back one byte from the current position. The File_* calls dispatch
through the FileOps table at 0x009436C0+index*0x8c; the fixture points every slot
at AppContext_IsDebugged (a side-effect-free in-image callee) so the read leaves
the byte untouched and the returned value is the low byte of the stream pointer.
"""
from __future__ import annotations

import struct

from tests.harness import u32

FILE_FLUSH_VTABLE = 0x009436E4
FILE_READ_VTABLE = 0x009436C0
FILE_SEEK_VTABLE = 0x009436C8
BENIGN_CALLEE = 0x0048F1B0  # AppContext_IsDebugged: reads one global, no side effects.
APP_DEBUGGED = 0x005C8BF8


def test_GraphStream_PeekByte(h) -> None:
    seen: dict[str, int] = {}

    def setup(harness):
        file_desc = harness.alloc(u32(0))
        stream = harness.alloc(struct.pack("<II", 0, file_desc))
        seen["stream"] = stream
        return [stream]

    result = h.check(
        "GraphStream_PeekByte",
        setup=setup,
        mem={
            FILE_FLUSH_VTABLE: u32(BENIGN_CALLEE),
            FILE_READ_VTABLE: u32(BENIGN_CALLEE),
            FILE_SEEK_VTABLE: u32(BENIGN_CALLEE),
            APP_DEBUGGED: u32(0),
        },
    )
    assert result.eax == seen["stream"] & 0xFF
