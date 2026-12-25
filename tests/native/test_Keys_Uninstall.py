"""Dedicated differential test for Keys_Uninstall (US retail VA 0x0048A8A0).

Retail removes `Keys_WndProc` from the window-procedure list and clears the installed
byte. The body passed the bare C name; it now passes
`(uint32_t)igi_guest_function("Keys_WndProc")` as the 32-bit guest address.
"""
from __future__ import annotations

import struct

KEY_STATE = 0x005C8BA0
WINPROC_TABLE = 0x005C8D28
WINPROC_LIST = 0x005C8DF0
WNDPROC_VA = 0x0048A730
TABLE_SPAN = 16 * 12
LIST_SPAN = 12


def test_Keys_Uninstall_removes_the_window_procedure(h) -> None:
    h.check(
        "Keys_Uninstall",
        [],
        mem={
            KEY_STATE: b"\xff" * 12,
            WINPROC_TABLE: struct.pack("<III", WINPROC_LIST + 4, WINPROC_LIST, WNDPROC_VA)
            + bytes(TABLE_SPAN - 12),
            WINPROC_LIST: struct.pack("<III", WINPROC_TABLE, WINPROC_LIST + 4, WINPROC_TABLE),
        },
        watch={KEY_STATE: 12, WINPROC_TABLE: TABLE_SPAN, WINPROC_LIST: LIST_SPAN},
    )
