"""Dedicated differential test for Keys_Install (US retail VA 0x0048A710).

Retail clears the two key-flag dwords, marks the key handler installed and registers
`Keys_WndProc` through `AppMain_AddWinProcCallback`. The body passed the bare C name; it
now passes `(uint32_t)igi_guest_function("Keys_WndProc")` as the 32-bit guest address.
"""
from __future__ import annotations

import struct

KEY_STATE = 0x005C8BA0
WINPROC_TABLE = 0x005C8D28
WINPROC_LIST = 0x005C8DF0
TABLE_SPAN = 16 * 12
LIST_SPAN = 12


def test_Keys_Install_registers_the_window_procedure(h) -> None:
    h.check(
        "Keys_Install",
        [],
        mem={
            KEY_STATE: b"\xff" * 12,
            WINPROC_TABLE: bytes(TABLE_SPAN),
            WINPROC_LIST: struct.pack("<III", 0, WINPROC_LIST + 4, WINPROC_LIST),
        },
        watch={KEY_STATE: 12, WINPROC_TABLE: TABLE_SPAN, WINPROC_LIST: LIST_SPAN},
    )
