"""Dedicated differential test for Error_SetUnusedFlag (retail VA 0x004AF8B0).

Exactly one src function under test: ``Error_SetUnusedFlag``
(src/error/Error_SetUnusedFlag.c). It stores its int argument verbatim into
the unused error dword at 0x0093627C. This case plants a nonzero sentinel in
that global and sweeps boundary values (0, 1, sign bit, all-ones and mixed
0xFF patterns) against US retail through igi1 DIFF + Unicorn, comparing the
watched global after each call.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x0093627C
SENTINEL = 0xDEADBEEF
VALUES = (0, 1, 0x80000000, 0x7FFFFFFF, 0xFFFFFFFF, 0xA5A5A5A5, 0x00FF00FF)


def test_Error_SetUnusedFlag(h) -> None:
    for value in VALUES:
        h.check(
            "Error_SetUnusedFlag",
            [value],
            mem={GLOBAL_ADDR: struct.pack("<I", SENTINEL)},
            watch={GLOBAL_ADDR: 4},
        )
        stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
        assert stored == value, f"value={value:#x}: global={stored:#x}, expected {value:#x}"
