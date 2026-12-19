"""Dedicated differential test for RenderMode_DeleteMethod (retail VA 0x004B0EB0).

Exactly one src function under test: ``RenderMode_DeleteMethod``
(src/render/RenderMode_DeleteMethod.c). Clears the ``used`` byte at offset 4
of the 8-byte method slot at 0x00A94A80 + index * 8, keeping the name and
tail bytes. This case seeds a 0x208-byte span with 0xFF and sweeps slot
indices 0, 1, 3 and 0x40 so an off-by-one stride would clear the wrong byte,
against US retail through igi1 DIFF + Unicorn (the watched span).
"""
from __future__ import annotations

BASE = 0x00A94A80
SPAN = 0x208
STRIDE = 8
USED = 4
INDICES = (0, 1, 3, 0x40)


def test_RenderMode_DeleteMethod(h) -> None:
    for index in INDICES:
        seed = bytes([0xFF]) * SPAN
        h.check(
            "RenderMode_DeleteMethod",
            [index],
            mem={BASE: seed},
            watch={BASE: SPAN},
        )
        span = h.emu.read(BASE, SPAN)
        for expected_zero in (index,):
            assert span[expected_zero * STRIDE + USED] == 0, (
                f"index={index}: used byte not cleared"
            )
        for other in range(SPAN // STRIDE):
            if other == index:
                continue
            slot = span[other * STRIDE:(other + 1) * STRIDE]
            assert slot == b"\xff" * STRIDE, (
                f"index={index}: slot {other} changed: {slot.hex()}"
            )
