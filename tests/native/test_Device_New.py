"""Dedicated differential test for Device_New (retail VA 0x004B1180).

Exactly one src function under test: ``Device_New`` (src/device/Device_New.c).
Reads the 32-bit device counter at 0x0094396C, stamps it into the table entry
at 0x00943704 + id * 0x8C, increments the counter, and returns the old id.
This case seeds a span covering the table entries and the counter with
sentinels and sweeps ids 0, 1, 4 and -1 (entry before the table) against US
retail through igi1 DIFF + Unicorn (eax plus the watched span).
"""
from __future__ import annotations

import struct

TABLE = 0x00943704
STRIDE = 0x8C
COUNTER = 0x0094396C
START = 0x00943670
SPAN = 0x3A0
IDS = (0, 1, 4, -1)


def test_Device_New(h) -> None:
    for device_id in IDS:
        seed = bytes([0xA5]) * SPAN
        res = h.check(
            "Device_New",
            [],
            mem={START: seed, COUNTER: struct.pack("<i", device_id)},
            watch={START: SPAN},
        )
        assert (res.eax & 0xFFFFFFFF) == (device_id & 0xFFFFFFFF), (
            f"id={device_id}: eax={res.eax & 0xFFFFFFFF:#x}"
        )

        span = bytearray(h.emu.read(START, SPAN))
        entry_offset = (TABLE + device_id * STRIDE) - START
        stamped = struct.unpack_from("<i", span, entry_offset)[0]
        assert stamped == device_id, (
            f"id={device_id}: entry stamped {stamped:#x}"
        )
        counter = struct.unpack("<i", h.emu.read(COUNTER, 4))[0]
        assert counter == device_id + 1, f"id={device_id}: counter={counter}"

        # Everything except the stamped word and the counter word is untouched.
        for offset in range(0, SPAN, 4):
            if offset == entry_offset:
                continue
            addr = START + offset
            if addr >= COUNTER and addr < COUNTER + 4:
                continue
            word = struct.unpack_from("<I", span, offset)[0]
            assert word == 0xA5A5A5A5, (
                f"id={device_id}: unexpected write at {addr:#x}: {word:#x}"
            )
