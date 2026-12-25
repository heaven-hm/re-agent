"""Differential test for Config_ResetGraphicOptions (US retail VA 0x00403B70).

The body builds the six-word default option table in guest scratch and copies
it to the caller's ScriptValue buffer.
"""
from __future__ import annotations

OUT = 0x00B02000


def test_Config_ResetGraphicOptions(h) -> None:
    h.check(
        "Config_ResetGraphicOptions",
        args=[OUT],
        mem={OUT: bytes(0x40)},
        watch={OUT: 0x40},
    )
