"""Dedicated differential test for BinocularOverlay_InitGrid (US retail VA 0x00471280).

Source under test: src/camera/BinocularOverlay_InitGrid.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail repeats 0x40 rows of the 0xe-dword template at 0x00534038 three times (at
grid+0xe00, grid+0x1c00 and grid+0x00 for the first row) and stores the mode at +0x2a00.
"""
from __future__ import annotations

from tests.harness import u32

GRID_SIZE = 0x2A10
TEMPLATE = 0x00534038
TEMPLATE_WORDS = 0xE


def test_BinocularOverlay_InitGrid_fills_the_grid_from_the_template(h) -> None:
    assert h.emu.has_func("BinocularOverlay_InitGrid"), "BinocularOverlay_InitGrid left the active table"
    grid = h.alloc(GRID_SIZE)
    template = bytes((index * 11 + 3) & 0xFF for index in range(TEMPLATE_WORDS * 4))
    mem = {grid: b"\xee" * GRID_SIZE, TEMPLATE: template}
    result = h.check("BinocularOverlay_InitGrid", [grid, 3],
                     mem=mem, watch={grid: GRID_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(grid, TEMPLATE_WORDS * 4) == template
    assert h.emu.read(grid + 0xE00, TEMPLATE_WORDS * 4) == template
    assert h.emu.read(grid + 0x1C00, TEMPLATE_WORDS * 4) == template
    assert h.emu.read(grid + 0x2A00, 4) == u32(3)
