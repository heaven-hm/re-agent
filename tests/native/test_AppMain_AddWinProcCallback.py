"""Dedicated differential test for AppMain_AddWinProcCallback (retail VA 0x0048F490).

Exactly one src function under test: ``AppMain_AddWinProcCallback``
(src/core/AppMain_AddWinProcCallback.c). It scans the 16 twelve-byte WinProc
table entries at US 0x005C8D28 for a free callback slot, stores the callback
there, clears the node links and appends the node to the list at US 0x005C8DF0.

The first entry is seeded as taken so the scan has to advance to the second,
free entry; the table and list head are watched after the call.
"""
from __future__ import annotations

import struct

from tests.harness import u32

WINPROC_TABLE = 0x005C8D28
WINPROC_LIST = 0x005C8DF0
ENTRY = 0x0C
ENTRIES = 16
CALLBACK = 0xDEADBEEF


def _table() -> bytes:
    data = bytearray(ENTRIES * ENTRY)
    struct.pack_into("<III", data, 0, 0, 0, 0x1234)  # entry 0 already registered
    return bytes(data)


def _list_head() -> bytes:
    # Empty List: head.next = &head.links, links = 0, tail = &head.
    return u32(WINPROC_LIST + 4, 0, WINPROC_LIST)


def test_AppMain_AddWinProcCallback(h) -> None:
    h.check(
        "AppMain_AddWinProcCallback",
        [CALLBACK],
        mem={WINPROC_TABLE: _table(), WINPROC_LIST: _list_head()},
        watch={WINPROC_TABLE: ENTRIES * ENTRY, WINPROC_LIST: 0x0C},
    )
