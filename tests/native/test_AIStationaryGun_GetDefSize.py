"""Dedicated differential test for AIStationaryGun_GetDefSize (retail VA 0x0046FB50).

Exactly one src function under test: ``AIStationaryGun_GetDefSize``
(src/ai/AIStationaryGun_GetDefSize.c). It ignores ``task`` and stores the
stationary-gun definition size (0x60) through the ``int *size`` out-parameter.
This case seeds the out buffer with boundary sentinels and a realistic task
pointer, then compares the written buffer against US retail through igi1 DIFF +
Unicorn.
"""
from __future__ import annotations

import struct

EXPECTED_SIZE = 0x60
SENTINELS = (0x00000000, 0x00000001, 0x00000060, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF)


def test_AIStationaryGun_GetDefSize(h) -> None:
    for sentinel in SENTINELS:
        made: list[int] = []

        def setup(harness, sentinel=sentinel, made=made):
            task = harness.alloc(bytes(16))
            size = harness.alloc(struct.pack("<I", sentinel))
            made.append(size)
            return [task, size]

        h.check("AIStationaryGun_GetDefSize", setup=setup)
        written = struct.unpack("<I", h.emu.read(made[0], 4))[0]
        assert written == EXPECTED_SIZE, (
            f"sentinel={sentinel:#x}: size={written:#x}, expected {EXPECTED_SIZE:#x}"
        )
