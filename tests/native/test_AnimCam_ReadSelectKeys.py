"""Differential test for AnimCam_ReadSelectKeys (US retail VA 0x00529AE0).

src/anim/AnimCam_ReadSelectKeys.c sets +0xd4 to 1, then when either selection key
group is held copies one of the AnimCam direct-rotation slots (+0xd8..+0xfc) into
+0x1b8 (or +0x1bc when the modifier keys are held), clears +0x1f0 when key byte +10
is held, and toggles the three +0x214..+0x216 flags when the key is newly pressed.
The fixture seeds a whole key-state block at 0x00C28C62 with selected keys held and
the AnimCam buffer with distinct slot sentinels, covering the no-key path, the
direct branch, the modifier branch and the key toggles.
"""
from __future__ import annotations

import struct

KEYS = 0x00C28C62


def _key_state(pressed: dict[int, int]) -> bytes:
    data = bytearray(0x200)
    for base in (KEYS, KEYS + 0x100):
        for offset, value in pressed.items():
            if base == KEYS or offset >= 0x100:
                data[base - KEYS + offset] = value
    return bytes(data)


def test_AnimCam_ReadSelectKeys(h) -> None:
    cases = [
        {},
        {0x1D: 0x80, 0x02: 0x80},                 # 0xc28c7f + 0xc28c64 -> +0xdc into +0x1b8
        {0x2A: 0x80, 0x0B: 0x80},                 # 0xc28c8c modifier + 0xc28c6d -> +0xd8 into +0x1bc
        {0x0A: 0x80},                              # 0xc28c6c -> clears +0x1f0
        {0x2F: 0x80, 0x30: 0x80, 0x31: 0x80},     # toggles +0x214..+0x216 when +0x100 counterparts clear
    ]
    for pressed in cases:
        def setup(harness, pressed=pressed):
            cam = harness.alloc(struct.pack("<" + "I" * 14, *range(0x100, 0x10E)) + bytes(0x220 - 14 * 4))
            harness.write(KEYS, _key_state(pressed))
            return [0, cam]

        h.check("AnimCam_ReadSelectKeys", setup=setup)
