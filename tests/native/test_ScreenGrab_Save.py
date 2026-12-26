"""Differential test for ScreenGrab_Save (US retail VA 0x004EE6B0).

With the screen-grab flags inactive the function returns without writing a
file; both scratch buffers live in guest memory.
"""
from __future__ import annotations

DIR = 0x00B08000


def test_ScreenGrab_Save(h) -> None:
    h.check(
        "ScreenGrab_Save",
        args=[DIR],
        mem={DIR: b"shots\x00"},
    )
