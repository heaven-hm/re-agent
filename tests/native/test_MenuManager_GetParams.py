"""Dedicated differential test for MenuManager_GetParams (US retail VA 0x00418070).

Retail is `mov eax,[esp+8]; mov ecx,[0x57bae0]; mov [eax],ecx; ret`: it copies the global
into the out-pointer and **returns the out-pointer**, because eax still holds the second
argument. The body returned 0. The global is seeded with a distinctive value so the copy
is observable and cannot be satisfied by writing zero.
"""
from __future__ import annotations

import struct

PARAMS_GLOBAL = 0x0057BAE0
PARAMS = 0x0BADF00D
SENTINEL = 0xFFFFFFFF


def test_MenuManager_GetParams_returns_the_out_pointer_it_fills(h) -> None:
    made = {}

    def setup(harness):
        made["out"] = harness.alloc(struct.pack("<I", SENTINEL))
        harness.emu.write(PARAMS_GLOBAL, struct.pack("<I", PARAMS))
        return [0x00400000, made["out"]]

    result = h.check("MenuManager_GetParams", setup=setup,
                     mem={PARAMS_GLOBAL: struct.pack("<I", PARAMS)})
    assert result.eax == made["out"], (
        f"eax must be the out-pointer, got 0x{result.eax:08X}"
    )
    assert h.emu.read(made["out"], 4) == struct.pack("<I", PARAMS), (
        "the out word must hold the params global, not zero"
    )
