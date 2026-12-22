"""Dedicated differential test for AppContext_SethInstance (US retail VA 0x0048F0D0).

Retail is `mov eax,[esp+4]; mov [0x5c8bc0],eax; ret`: it stores the instance handle and
returns it. The body returned 0. A pointer-shaped handle is used so a constant return
cannot coincide with retail.
"""
from __future__ import annotations

import struct

HINSTANCE = 0x00400000
CONTEXT_GLOBAL = 0x005C8BC0


def test_AppContext_SethInstance_returns_the_handle_it_stores(h) -> None:
    result = h.check("AppContext_SethInstance", setup=lambda harness: [HINSTANCE])
    assert result.eax == HINSTANCE, f"eax must be the stored handle, got 0x{result.eax:08X}"
    assert h.emu.read(CONTEXT_GLOBAL, 4) == struct.pack("<I", HINSTANCE)


def test_AppContext_SethInstance_returns_a_second_handle(h) -> None:
    other = 0x10000000
    result = h.check("AppContext_SethInstance", setup=lambda harness: [other])
    assert result.eax == other
    assert h.emu.read(CONTEXT_GLOBAL, 4) == struct.pack("<I", other)
