"""Differential test for Viewport_SetList (US retail VA 0x004E8220).

Retail writes the low byte of the `enabled` slot at viewport + index + 0xB1 and leaves
eax holding that byte (`mov al, byte ptr [esp+0xc]`). Cases vary the index (0, 1, 7, 3)
and the enabled byte (0, 1, 0xFF, 0x42) and watch the surrounding 0x20 bytes.
"""
from __future__ import annotations

VIEWPORT = 0x00B00000


def test_Viewport_SetList(h) -> None:
    for index, enabled in ((0, 1), (1, 0xFF), (7, 0x42), (3, 0)):
        mem = {VIEWPORT + 0xA8: b"\x5A" * 0x20}
        res = h.check("Viewport_SetList", args=[VIEWPORT, index, enabled], mem=mem,
                      watch={VIEWPORT + 0xA8: 0x20})
        assert res.status == "IDENTICAL"
