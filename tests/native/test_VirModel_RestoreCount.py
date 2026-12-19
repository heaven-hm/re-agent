"""Dedicated differential test for VirModel_RestoreCount (retail VA 0x004CEEA0).

Exactly one src function under test: ``VirModel_RestoreCount``
(src/virmodel/VirModel_RestoreCount.c). It copies the saved count at
0x00A4EDF0 into the live count at 0x00A4EDEC. This case seeds both globals with
distinct sentinels and sweeps boundary values (0, 1, sign bit, all-ones, mixed
0xFF) through the source against US retail via igi1 DIFF + Unicorn, asserting
the destination receives the source value and the source is left untouched.
"""
from __future__ import annotations

import struct

SRC_ADDR = 0x00A4EDF0
DST_ADDR = 0x00A4EDEC
SRC_SENTINEL = 0xDEADBEEF
DST_SENTINEL = 0x5A5A5A5A
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0xA5A5A5A5, 0x00FF00FF)


def test_VirModel_RestoreCount(h) -> None:
    for value in VALUES:
        h.check(
            "VirModel_RestoreCount",
            [],
            mem={
                SRC_ADDR: struct.pack("<I", value),
                DST_ADDR: struct.pack("<I", DST_SENTINEL),
            },
            watch={SRC_ADDR: 4, DST_ADDR: 4},
        )
        restored = struct.unpack("<I", h.emu.read(DST_ADDR, 4))[0]
        source = struct.unpack("<I", h.emu.read(SRC_ADDR, 4))[0]
        assert restored == value, f"dest={restored:#x}, expected {value:#x}"
        assert source == value, f"source clobbered: {source:#x}, expected {value:#x}"
