"""Dedicated differential test for GlowTask_Draw (US retail VA 0x004E94D0).

Source under test: src/fx/GlowTask_Draw.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail is a single tail jump into Glow_QueueAll (0x00512BA0). With the glow queue
counter at 0 the callee clears it and returns without allocating a frame record.
"""
from __future__ import annotations

from tests.harness import u32

QUEUE_COUNT = 0x00A800EC


def test_GlowTask_Draw_delegates_to_Glow_QueueAll(h) -> None:
    assert h.emu.has_func("GlowTask_Draw"), "GlowTask_Draw left the active table"
    mem = {QUEUE_COUNT: u32(0), QUEUE_COUNT + 4: u32(0x11111111)}
    result = h.check("GlowTask_Draw", [], mem=mem, watch={QUEUE_COUNT: 8})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(QUEUE_COUNT, 4) == u32(0), (
        f"glow queue count is {h.emu.read(QUEUE_COUNT, 4)!r}"
    )
