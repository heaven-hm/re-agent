"""Dedicated differential test for Texture_ResetColorParams.

Exactly one src function under test: ``Texture_ResetColorParams``
(src/render/Texture_ResetColorParams.c, retail VA 0x004B2740). It fills seven
32-bit words of the pointed-to block with the neutral colour (0, 0, 0, 1, 1,
1, 1), so the whole block is watched against US retail through igi1 DIFF +
Unicorn. Boundary inputs are an all-zero block, all-ones garbage and a block
pre-loaded with unrelated float bits, proving the function overwrites every
word it owns and leaves nothing beyond the seven words touched.
"""
from __future__ import annotations

import struct

EXPECTED = struct.pack("<7I", 0, 0, 0, 0x3F800000, 0x3F800000, 0x3F800000, 0x3F800000)


def test_Texture_ResetColorParams(h) -> None:
    blocks = (
        bytes(28),
        b"\xff" * 28,
        struct.pack("<7f", 0.5, -1.0, 3.25, 0.0, 1e10, -0.0, 2.0),
    )
    for block in blocks:
        made: dict[str, int] = {}

        def setup(harness, block=block, made=made):
            made["params"] = harness.alloc(block)
            return [made["params"]]

        h.check("Texture_ResetColorParams", setup=setup)
        written = h.emu.read(made["params"], 28)
        assert written == EXPECTED, f"params={written.hex()}, expected {EXPECTED.hex()}"
