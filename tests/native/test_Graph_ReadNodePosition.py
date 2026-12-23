"""Differential test for Graph_ReadNodePosition (retail VA 0x004FAF80).

Exactly one src function under test: ``Graph_ReadNodePosition``
(src/graph/Graph_ReadNodePosition.c). The handler forwards the stream value to
``GraphStream_ReadValue`` for the node position at US 0x00A77268.

``GraphStream_ReadValue`` is not an active native, so the test lets the retail
byte-reading path run on both sides: the stream's File is index 0 and the File
vtable entries point at AppContext_IsDebugged, a side-effect-free in-image
callee. That keeps the File_Flush/Read/Seek indirections inside the image
instead of touching real Win32 handles, so the same bytes are consumed by
igi1 and by the Unicorn oracle.
"""
from __future__ import annotations

import struct

from tests.harness import u32

US_GRAPH_NODE_POSITION = 0x00A77268

# File vtable slots used by File_Flush/File_Read/File_Seek for descriptor 0.
FILE_FLUSH_VTABLE = 0x009436E4
FILE_READ_VTABLE = 0x009436C0
FILE_SEEK_VTABLE = 0x009436C8
BENIGN_CALLEE = 0x0048F1B0  # AppContext_IsDebugged: reads one global, no side effects.
APP_DEBUGGED = 0x005C8BF8


def _memory() -> dict[int, bytes]:
    return {
        FILE_FLUSH_VTABLE: u32(BENIGN_CALLEE),
        FILE_READ_VTABLE: u32(BENIGN_CALLEE),
        FILE_SEEK_VTABLE: u32(BENIGN_CALLEE),
        APP_DEBUGGED: u32(0),
    }


def _setup(h):
    file_desc = h.alloc(u32(0))                     # File { index 0 }
    stream = h.alloc(struct.pack("<II", 0, file_desc))  # GraphStream { unk0, file }
    value = h.alloc(struct.pack("<5I", stream, 0, 0, 0, 0))  # GraphStreamValue, type 0
    return [value]


def test_Graph_ReadNodePosition(h) -> None:
    h.check(
        "Graph_ReadNodePosition",
        setup=_setup,
        mem=_memory(),
        watch={US_GRAPH_NODE_POSITION: 4},
    )
