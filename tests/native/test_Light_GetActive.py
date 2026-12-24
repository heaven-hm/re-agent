"""Differential test for Light_GetActive (US retail VA 0x004DAA20).

Retail appends the pending lights (0x00B03DF0 of them at 0x00B04200) to the
active array at 0x00B01A00 + count*4, bumps the active count at 0x00B041D0,
writes the pending count to the out pointer and leaves eax pointing at the
first slot it copied.
"""
from __future__ import annotations

import struct

PENDING_COUNT = 0x00B03DF0
PENDING = 0x00B04200
ACTIVE_COUNT = 0x00B041D0
ACTIVE = 0x00B01A00
OUT = 0x00B05000


def test_Light_GetActive(h) -> None:
    for pending_total, active_total in ((0, 0), (3, 2), (1, 0)):
        pending = [0x10000000 + i for i in range(max(pending_total, 1))]
        mem = {
            PENDING_COUNT: struct.pack("<I", pending_total),
            ACTIVE_COUNT: struct.pack("<I", active_total),
            PENDING: struct.pack(f"<{len(pending)}I", *pending),
            ACTIVE: struct.pack("<8I", *([0xA5A5A5A5] * 8)),
            OUT: struct.pack("<I", 0),
        }
        res = h.check("Light_GetActive", args=[OUT], mem=mem,
                      watch={ACTIVE_COUNT: 4, ACTIVE: 32, OUT: 4})
        assert res.status == "IDENTICAL"
        assert struct.unpack("<I", h.emu.read(ACTIVE_COUNT, 4))[0] == active_total + pending_total
        assert struct.unpack("<I", h.emu.read(OUT, 4))[0] == pending_total
        assert res.eax == ACTIVE + active_total * 4
