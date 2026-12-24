"""Dedicated differential test for DateTime_FormatMs (US retail VA 0x0052D610).

Retail formats the date-time through the sprintf-like routine at 0x004A53B3
(`call 0x4a53b3; add esp, ...; ret`) and returns its byte count in eax. The recovered body
discarded that result and returned 0; it now returns the call's value. The fixture seeds a
date-time structure and a scratch text buffer and compares eax and the formatted text
against the oracle.
"""
from __future__ import annotations

import struct


def _setup(h):
    date_time = h.alloc(struct.pack("<8I", 2024, 12, 24, 9, 30, 15, 250, 0))
    text = h.alloc(bytes(0x80))
    return [date_time, text]


def test_DateTime_FormatMs_returns_the_formatted_length(h) -> None:
    result = h.check("DateTime_FormatMs", setup=_setup)
    assert result.eax > 0, "the formatted text is non-empty, so the returned length is positive"
    written = h.emu.read(result.compared_args[1], 0x20)
    assert b"250" in written, f"expected '250' in the formatted text, got {written!r}"
