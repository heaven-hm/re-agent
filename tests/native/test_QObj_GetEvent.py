"""Dedicated differential test for QObj_GetEvent (retail VA 0x004D97E0).

Exactly one src function under test: ``QObj_GetEvent``
(src/misc/QObj_GetEvent.c). Returns the ``uint8_t`` stored at US global
0x0054863A. The default manifest batch only runs zeroed state, so this case
locks the whole byte range (including the signed-char boundary values)
against US retail through igi1 DIFF + Unicorn, comparing eax and the watched
global.
"""
from __future__ import annotations

import struct

EVENT_ADDR = 0x0054863A


def test_QObj_GetEvent(h) -> None:
    for value in (0x00, 0x01, 0x7F, 0x80, 0xFF):
        res = h.check(
            "QObj_GetEvent",
            mem={EVENT_ADDR: struct.pack("<B", value)},
            watch={EVENT_ADDR: 1},
        )
        assert (res.eax & 0xFFFFFFFF) == value, (
            f"global={value:#04x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
