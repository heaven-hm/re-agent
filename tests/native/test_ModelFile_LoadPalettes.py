"""Dedicated differential test for ModelFile_LoadPalettes (retail VA 0x004CF870).

Exactly one src function under test: ``ModelFile_LoadPalettes``
(src/modelfile/ModelFile_LoadPalettes.c). It walks the "FLAP" chunk of an MTP
file, allocates the palette array and loads each palette through Palette_Load.

The function is catalog-only: the retail call site passes four arguments to
Game_DataSymbolLoad (dst, fmt, second buffer, name) while the recovered callee
declares three parameters, so the bridge rejects it as unsafe-callee-abi
(call-arity-mismatch). The test skips until that callee declaration is fixed.
"""
from __future__ import annotations

import pytest


def test_ModelFile_LoadPalettes(h) -> None:
    if not h.emu.has_func("ModelFile_LoadPalettes"):
        pytest.skip("ModelFile_LoadPalettes not in active table (catalog/rejected)")
    h.check("ModelFile_LoadPalettes", [0])
