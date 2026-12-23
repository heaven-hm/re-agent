"""Dedicated differential test for Mem_GetMode (retail VA 0x004B0DB0).

Exactly one src function under test: ``Mem_GetMode``
(src/mem/Mem_GetMode.c). Returns the signed ``char`` stored at US global
0x009422FD. The default manifest batch only runs zeroed state; this case
locks the full byte range (including the sign boundary) against US retail
through igi1 DIFF + Unicorn, comparing eax and the watched global.
"""
from __future__ import annotations

import struct

MODE_ADDR = 0x009422FD


def test_Mem_GetMode(h) -> None:
    for value in (0x00, 0x01, 0x7F, 0x80, 0xFF):
        res = h.check(
            "Mem_GetMode",
            mem={MODE_ADDR: struct.pack("<B", value)},
            watch={MODE_ADDR: 1},
        )
        assert (res.eax & 0xFF) == value, (
            f"global={value:#04x}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
