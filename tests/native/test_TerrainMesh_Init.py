"""Dedicated differential test for TerrainMesh_Init (US retail VA 0x0050FAC0).

Source under test: src/render/TerrainMesh_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail pushes the "TerrainMesh_RenderAll" string (0x0054EBA8), calls
RenderMode_CreateMethod (0x004B0E70), stores the returned method word at
0x00A7DA10 and tail-jumps into TerrDraw_Init (0x00516600).
"""
from __future__ import annotations

from tests.harness import u32

METHOD_SLOT = 0x00A7DA10


def test_TerrainMesh_Init_registers_the_render_method(h) -> None:
    assert h.emu.has_func("TerrainMesh_Init"), "TerrainMesh_Init left the active table"
    mem = {METHOD_SLOT: u32(0xFFFFFFFF)}
    result = h.check("TerrainMesh_Init", [], mem=mem, watch={METHOD_SLOT: 4})
    assert result.status == "IDENTICAL", result.status
