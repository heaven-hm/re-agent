"""Dedicated differential test for Lightmap_GetResPath (retail VA 0x005210E0).

Exactly one src function under test: ``Lightmap_GetResPath``
(src/fx/Lightmap_GetResPath.c). It formats "MISSION:%s/%s" into the 256-byte
buffer at 0x00A83B54 and returns that buffer.

The function is catalog-only: the retail call site passes four arguments to
Game_DataSymbolLoad (dst, fmt, "lightmaps", "lightmaps.res") while the recovered
callee declares three parameters, so the bridge rejects it as
unsafe-callee-abi (call-arity-mismatch). The test skips until that callee
declaration is fixed, then checks the formatted buffer against US retail.
"""
from __future__ import annotations

import pytest

RES_PATH = 0x00A83B54
RES_SIZE = 0x100


def test_Lightmap_GetResPath(h) -> None:
    if not h.emu.has_func("Lightmap_GetResPath"):
        pytest.skip("Lightmap_GetResPath not in active table (catalog/rejected)")
    res = h.check("Lightmap_GetResPath", watch={RES_PATH: RES_SIZE})
    assert (res.eax & 0xFFFFFFFF) == RES_PATH
