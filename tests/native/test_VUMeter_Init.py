"""Differential test for VUMeter_Init (US retail VA 0x004712E0).

Retail zeroes the five leading dwords of the VUMeter, stores the period dword
at +0x10 and the decay float bits at +8.
"""
from __future__ import annotations

import struct

VU_METER = 0x00B00000


def test_VUMeter_Init(h) -> None:
    for period, decay_bits in ((4, 0x3F800000), (0, 0x00000000), (0xFFFF, 0xBF000000)):
        mem = {VU_METER: bytes([0xA5]) * 0x40}
        res = h.check("VUMeter_Init", args=[VU_METER, period, decay_bits], mem=mem, watch={VU_METER: 0x14})
        assert res.status == "IDENTICAL"
        assert struct.unpack("<5I", h.emu.read(VU_METER, 0x14)) == (0, 0, decay_bits, 0, period)
