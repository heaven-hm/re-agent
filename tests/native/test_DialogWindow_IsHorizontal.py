"""Dedicated differential test for DialogWindow_IsHorizontal (retail VA 0x0041A1D0).

Exactly one src function under test: ``DialogWindow_IsHorizontal``
(src/menu/DialogWindow_IsHorizontal.c). Returns the sign-extended char at
offset 0x59 of the MenuWindow object. This case fills the whole 0x80-byte
window with a nonzero pattern and sweeps the orientation byte through
0, 1, 0x7F, 0x80, 0xFF (signed-char boundaries) against US retail through
igi1 DIFF + Unicorn, comparing eax.
"""
from __future__ import annotations

WINDOW_SIZE = 0x80
FLAG_OFFSET = 0x59
FLAG_VALUES = (0, 1, 2, 0x7F, 0x80, 0xFF)


def test_DialogWindow_IsHorizontal(h) -> None:
    for flag in FLAG_VALUES:
        window = bytearray((i * 5 + 0x11) & 0xFF for i in range(WINDOW_SIZE))
        window[FLAG_OFFSET] = flag

        def _setup(h, window=bytes(window)):
            return [h.alloc(window)]

        res = h.check("DialogWindow_IsHorizontal", setup=_setup)
        expected = flag - 0x100 if flag & 0x80 else flag
        assert (res.eax & 0xFFFFFFFF) == (expected & 0xFFFFFFFF), (
            f"flag={flag:#04x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected & 0xFFFFFFFF:#x}"
        )
