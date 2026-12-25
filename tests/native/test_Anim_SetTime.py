"""Differential test for Anim_SetTime (US retail VA 0x004D65B0).

Retail resolves the animation instance with Anim_GetInst and stores the animation
time argument at inst+0x2c. The argument is a scalar `float` passed in its 4-byte
stack slot, so the body stores the slot's IEEE bits unchanged rather than converting
the value to an integer.
"""
from __future__ import annotations

import struct

BONE = 0x00B00000
TRACK_TABLE = 0x00B10000
TRACK_STRIDE = 0x84
NODE = 0x00B20000
HOLDER = 0x00B30000
INST = 0x00B40000


def test_Anim_SetTime(h) -> None:
    for track, time_bits, flags in ((0, 0x3F800000, 0x2), (1, 0x40000000, 0x2), (2, 0xBF800000, 0x0)):
        entry = TRACK_TABLE + track * TRACK_STRIDE
        mem = {
            BONE + 8: struct.pack("<I", TRACK_TABLE),
            entry + 4: struct.pack("<I", 0x00020000),
            entry + 0x80: struct.pack("<I", NODE),
            NODE + 0x20: struct.pack("<I", HOLDER),
            HOLDER + 0x10: struct.pack("<I", INST),
            INST + 0x28: struct.pack("<I", 0x11223344),
            INST + 0x2c: struct.pack("<I", 0x55667788),
        }
        res = h.check("Anim_SetTime", args=[BONE, track, time_bits], mem=mem,
                      watch={INST + 0x28: 4, INST + 0x2c: 4})
        assert res.status == "IDENTICAL"
        assert struct.unpack("<I", h.emu.read(INST + 0x2c, 4))[0] == time_bits
