"""Differential test for SortRender_Add (US retail VA 0x004B72E0).

Retail bumps the entry count at the head of the table referenced by 0x00A43E50,
appends a three-dword entry at table + (count*3 + 2)*4 holding (param1, id,
param3) where id = 0x00943E4C + the running offset at 0x00A43E54, adds param2
to that offset and returns the id word. The watched tail covers the append slot
past the last entry each case writes, so a wrong stride or order shows up.
"""
from __future__ import annotations

import struct

TABLE_PTR = 0x00A43E50
OFFSET = 0x00A43E54
TABLE = 0x00B00000


def test_SortRender_Add(h) -> None:
    for count, offset, param1, param2, param3 in ((0, 0, 0x1, 0x10, 0x2),
                                                  (2, 5, 0x11111111, 0x20, 0x22222222)):
        mem = {
            TABLE_PTR: struct.pack("<I", TABLE),
            TABLE: struct.pack("<I", count) + b"\xA5" * (0x40 - 4),
            OFFSET: struct.pack("<i", offset),
        }
        res = h.check("SortRender_Add", args=[param1, param2, param3], mem=mem,
                      watch={TABLE: 0x40, OFFSET: 4})
        assert res.status == "IDENTICAL"
        assert res.oracle_eax == 0x00943E4C + offset
        assert res.eax == res.oracle_eax
