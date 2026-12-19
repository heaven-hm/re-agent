"""Dedicated differential test for Direct3DRender_CopyUV.

Exactly one src function under test: ``Direct3DRender_CopyUV``
(src/d3d/Direct3DRender_CopyUV.c, retail VA 0x0049FAF0). It takes the guest
address of a six-word UV block and copies words 2/3 over words 4/5
(``uv[2] = uv[0]; uv[3] = uv[1]`` in float terms). The harness allocates the
block, so all six words are compared against US retail through igi1 DIFF +
Unicorn. Boundary inputs use distinct sentinels per word, float bit patterns
and an all-zero block so a wrong source/destination word is visible.
"""
from __future__ import annotations

import struct


def test_Direct3DRender_CopyUV(h) -> None:
    blocks = (
        struct.pack("<6I", 0x3F800000, 0xBF800000, 0x00000000, 0x80000000, 0xDEADBEEF, 0xCAFEBABE),
        struct.pack("<6I", 0, 0, 0x11111111, 0x22222222, 0x33333333, 0x44444444),
        bytes(24),
    )
    for block in blocks:
        made: dict[str, int] = {}

        def setup(harness, block=block, made=made):
            made["uv"] = harness.alloc(block)
            return [made["uv"]]

        h.check("Direct3DRender_CopyUV", setup=setup)
        src = struct.unpack("<6I", block)
        want = struct.pack("<6I", src[0], src[1], src[2], src[3], src[2], src[3])
        got = h.emu.read(made["uv"], 24)
        assert got == want, f"uv={got.hex()}, expected {want.hex()}"
