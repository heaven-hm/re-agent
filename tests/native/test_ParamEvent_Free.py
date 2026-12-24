"""Dedicated differential test for ParamEvent_Free (US retail VA 0x004F1B50).

Retail sign-extends the byte argument (`movsx eax, byte [esp+4]`) and clears the
byte at `0x00A758C8 + index`. The signed index is observable: 0xFF addresses the
byte *before* the table. The recovered body matches; the narrow read is recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

TABLE = 0x00A758C8


def test_ParamEvent_Free_clears_the_indexed_byte(h) -> None:
    for index in (0, 5, 0xFF):
        target = TABLE + (index if index < 0x80 else index - 0x100)
        h.check("ParamEvent_Free", [index], mem={target: b"\x01"}, watch={TABLE - 0x100: 0x200})
        assert h.emu.read(target, 1) == b"\x00", f"byte at {target:#x} must be cleared"
