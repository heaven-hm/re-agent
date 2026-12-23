"""Dedicated differential test for Random_Init (retail VA 0x004B4720).

Exactly one src function under test: ``Random_Init`` (src/misc/Random_Init.c).
The function ignores the incoming state and writes the three-word fixed seed
into the caller's ``Random`` struct. The harness allocates that struct, so the
whole 12-byte state is compared against US retail through igi1 DIFF +
Unicorn. Boundary inputs cover an all-zero struct (the default batch only
feeds this) and an arbitrary previously-used state that must be overwritten.
"""
from __future__ import annotations

import struct

EXPECTED = (0xC8FB1A07, 0x39EA7756, 0x7FF13CCD)


def test_Random_Init(h) -> None:
    states = (
        bytes(12),
        struct.pack("<III", 0xDEADBEEF, 0x12345678, 0xCAFEBABE),
        struct.pack("<III", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF),
    )
    for seed in states:
        made: dict[str, int] = {}

        def setup(harness, seed=seed, made=made):
            made["random"] = harness.alloc(seed)
            return [made["random"]]

        h.check("Random_Init", setup=setup)
        got = struct.unpack("<III", h.emu.read(made["random"], 12))
        assert got == EXPECTED, f"seed={seed.hex()}: state={got}, expected {EXPECTED}"
