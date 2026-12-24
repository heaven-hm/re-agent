"""Differential test for Anim_SetSpeed (US retail VA 0x004D6580).

Retail resolves the animation instance with Anim_GetInst, loads the 4800
frame-rate scale at 0x00A54658, multiplies it by the speed argument
(`fmul dword ptr [esp+0x14]`), stores the product at inst+0x28 with `fstp`
and then calls BoneObj_UpdateAnimDirection(inst), which toggles bit 2 of
inst+8 from the stored sign.
"""
from __future__ import annotations

import struct

BONE = 0x00B00000
TRACK_TABLE = 0x00B10000
TRACK_STRIDE = 0x84
NODE = 0x00B20000
HOLDER = 0x00B30000
INST = 0x00B40000
FRAME_RATE_GLOBAL = 0x00A54658
FRAME_RATE_BITS = 0x45960000


def test_Anim_SetSpeed(h) -> None:
    for track, speed_bits, flags in ((0, 0x3F800000, 0x2), (1, 0x40000000, 0x2), (2, 0xBF800000, 0x0)):
        entry = TRACK_TABLE + track * TRACK_STRIDE
        mem = {
            BONE + 8: struct.pack("<I", TRACK_TABLE),
            entry + 4: struct.pack("<I", 0x00020000),
            entry + 0x80: struct.pack("<I", NODE),
            NODE + 0x20: struct.pack("<I", HOLDER),
            HOLDER + 0x10: struct.pack("<I", INST),
            INST + 8: struct.pack("<I", flags),
            INST + 0x28: struct.pack("<I", 0x11223344),
            FRAME_RATE_GLOBAL: struct.pack("<I", FRAME_RATE_BITS),
        }
        res = h.check("Anim_SetSpeed", args=[BONE, track, speed_bits], mem=mem,
                      watch={INST + 8: 4, INST + 0x28: 4})
        assert res.status == "IDENTICAL"
