"""Dedicated differential test for AppContext_SethWnd (US retail VA 0x0048F0E0).

Retail is three instructions: `mov eax,[esp+4]; mov [0x5c8bc4],eax; ret`. It stores the
window handle in the game context global **and returns it in eax**, so the return value
is the argument, not a status. The previous body stored the handle and returned 0, and
the comparison could not see that: the return-mask inference zeroed eax from the shape
of the body itself.

The handle is deliberately non-zero. A zero argument makes a body that returns 0
indistinguishable from retail, which is how this native passed while dropping the
return: with `hWnd = 0` the defect and the fix produce the same eax.
"""
from __future__ import annotations

import struct

HWND = 0x00ABCDEF
CONTEXT_GLOBAL = 0x005C8BC4


def test_AppContext_SethWnd_returns_the_handle_it_stores(h) -> None:
    def setup(harness):
        return [HWND]

    result = h.check("AppContext_SethWnd", setup=setup)
    assert result.eax == HWND, (
        f"retail returns the handle it was given; eax=0x{result.eax:08X}, not 0x{HWND:08X}"
    )
    assert h.emu.read(CONTEXT_GLOBAL, 4) == struct.pack("<I", HWND), (
        "the handle must also be stored in the game context global"
    )


def test_AppContext_SethWnd_returns_a_second_handle_too(h) -> None:
    """Two distinct handles: the return follows the argument, not a constant."""
    other = 0x00123456

    def setup(harness):
        return [other]

    result = h.check("AppContext_SethWnd", setup=setup)
    assert result.eax == other, f"eax must follow the argument, got 0x{result.eax:08X}"
    assert h.emu.read(CONTEXT_GLOBAL, 4) == struct.pack("<I", other)
