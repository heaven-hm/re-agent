"""Differential test for AnimCam_Create (US retail VA 0x00528760).

src/anim/AnimCam_Create.c clears the AnimCam state at +0xd8..+0x216, copies the ten
bytes of the guest string at 0x0054F418 into +0x1a8..+0x1b2, then calls AnimCam_Reset.
The fixture seeds a distinctive ten-byte string and a 0xAA-filled struct so each
store and the string copy are observable; two seed patterns exercise the loop and
the copy independently.
"""
from __future__ import annotations

STRING = 0x0054F418


def test_AnimCam_Create(h) -> None:
    for seed_byte in (0x00, 0xAA):
        made: dict[str, int] = {}

        def setup(harness, seed_byte=seed_byte):
            cam = harness.alloc(bytes([seed_byte]) * 0x220)
            harness.write(STRING, b"AnimDeflt\0")
            made["cam"] = cam
            return [cam]

        h.check("AnimCam_Create", setup=setup)
        cam = made["cam"]
        assert h.emu.read(cam + 0x1a8, 10) == b"AnimDeflt\0"
        assert h.emu.read(cam + 0xd8, 4) == b"\xff\xff\xff\xff"
        assert h.emu.read(cam + 0x214, 3) == b"\x00\x00\x00"
