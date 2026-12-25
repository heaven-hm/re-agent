"""Differential test for LocalDevice_Seek (US retail VA 0x0050A4D0).

Source under test: src/localdevice/LocalDevice_Seek.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

whence 0, 1 and 2 are the three CRT origins and reach Crt_FileSeek; any other value
falls out of the decrement chain with eax = whence - 2.
"""
from __future__ import annotations


def test_LocalDevice_Seek_returns_whence_minus_two_for_unknown_origin(h) -> None:
    def setup(harness):
        return [1, harness.alloc(bytes(0x100)), 0x100, 3]

    result = h.check("LocalDevice_Seek", setup=setup)
    assert result.eax == 1
