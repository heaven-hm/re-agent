"""Shared fixture for the GraphStream read/write natives (module graphstream).

A GraphStream record is ``{unk, File*}``. The File record's first dword is its
index, and File_Flush/File_Read/File_Write/File_Seek dispatch through the FileOps
table at 0x009436C0 + index*0x8c. Every slot here points at AppContext_IsDebugged,
a side-effect-free in-image callee, so the guest File_* dispatch runs on both
sides without touching a platform handle and the read/write record keeps whatever
the caller left in it.
"""
from __future__ import annotations

import struct

from tests.harness import u32

FILE_READ_VTABLE = 0x009436C0
FILE_WRITE_VTABLE = 0x009436C4
FILE_SEEK_VTABLE = 0x009436C8
FILE_FLUSH_VTABLE = 0x009436E4
BENIGN_CALLEE = 0x0048F1B0  # AppContext_IsDebugged: reads one global, no side effects.
APP_DEBUGGED = 0x005C8BF8


def file_ops_memory() -> dict[int, bytes]:
    return {
        FILE_READ_VTABLE: u32(BENIGN_CALLEE),
        FILE_WRITE_VTABLE: u32(BENIGN_CALLEE),
        FILE_SEEK_VTABLE: u32(BENIGN_CALLEE),
        FILE_FLUSH_VTABLE: u32(BENIGN_CALLEE),
        APP_DEBUGGED: u32(0),
    }


def stream_record(harness) -> int:
    """Allocate a GraphStream record whose File has index 0; return its address."""
    file_desc = harness.alloc(u32(0))
    return harness.alloc(struct.pack("<II", 0, file_desc))
