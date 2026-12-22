"""Dedicated differential test for Device_SetEof (retail VA 0x004B1D40).

Exactly one src function under test: ``Device_SetEof``
(src/device/Device_SetEof.c). It stores the ``dataPtr`` guest address as the EOF
callback of device ``intValue``: the device table starts at 0x009436D4 with a
0x8C-byte stride. This case seeds each slot with a sentinel, passes a real
allocated callback address, and sweeps the first device slots against US retail
through igi1 DIFF + Unicorn, comparing the slot.
"""
from __future__ import annotations

import struct

DEVICE_TABLE = 0x009436D4
ENTRY_SIZE = 0x8C
SLOT_SENTINEL = 0xA5A5A5A5
DEVICE_IDS = (0, 1, 2, 5)


def test_Device_SetEof(h) -> None:
    for device in DEVICE_IDS:
        slot = DEVICE_TABLE + device * ENTRY_SIZE
        made: list[int] = []

        def setup(harness, device=device, made=made):
            callback = harness.alloc(bytes(16))
            made.append(callback)
            return [device, callback]

        h.check(
            "Device_SetEof",
            setup=setup,
            mem={slot: struct.pack("<I", SLOT_SENTINEL)},
            watch={slot: 4},
        )
        written = struct.unpack("<I", h.emu.read(slot, 4))[0]
        assert written == made[0], f"device={device}: slot={written:#x}"
