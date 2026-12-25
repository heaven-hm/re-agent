"""Differential test for Viewport_SetDrawWorld (US retail VA 0x004E8250).

Retail sign-extends the low byte of the `enabled` slot (`movsx eax, byte ptr [esp+8]`),
stores the 32-bit result at viewport+0xC0 and returns it in eax. The cases cover zero,
one and values whose low byte has the sign bit set (0x80, 0xFF).
"""
from __future__ import annotations

VIEWPORT = 0x00B00000


def test_Viewport_SetDrawWorld(h) -> None:
    for viewport, enabled in ((VIEWPORT, 0), (VIEWPORT, 1), (VIEWPORT, 0x7F),
                              (VIEWPORT, 0x80), (VIEWPORT, 0xFF)):
        mem = {viewport + 0xB0: b"\x5A" * 0x20}
        res = h.check("Viewport_SetDrawWorld", args=[viewport, enabled], mem=mem,
                      watch={viewport + 0xB0: 0x20})
        assert res.status == "IDENTICAL"
