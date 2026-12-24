"""Dedicated differential test for App_ResetErrorHandlers (US retail VA 0x00498950).

Source under test: src/core/App_ResetErrorHandlers.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail calls Error_ResetHandlers (0x004AF8C0) and then tail-jumps into
App_SetErrorHandlers (0x00498900), so every handler is cleared and then re-pointed at
the application's own error, warning and message-box entry points.
"""
from __future__ import annotations

from tests.harness import u32

REGION = 0x00C30000


def test_App_ResetErrorHandlers_resets_then_sets_the_handlers(h) -> None:
    assert h.emu.has_func("App_ResetErrorHandlers"), "App_ResetErrorHandlers left the active table"
    mem = {REGION: bytes([0xFF]) * 0x40}
    result = h.check("App_ResetErrorHandlers", [], mem=mem, watch={REGION: 0x40})
    assert result.status == "IDENTICAL", result.status
