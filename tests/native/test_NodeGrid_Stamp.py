"""Dedicated differential test for NodeGrid_Stamp (US retail VA 0x00452B80).

Retail walks 25 12-byte stamp records at 0x0053CA98 (`dx`, `dy`, `value`),
offsets the stamp by the two coordinate arguments, bounds-checks it against the
grid's width/height at +0x14/+0x18 and adds `value` to the cell at
`grid + 0x20 + (y + 5x) * 4` -- subtracting it when the flag byte is zero. The
recovered body matches; the narrow read of the flag is recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

GRID = 0x00B00000
STAMPS = 0x0053CA98
STAMP_SIZE = 12
STAMP_COUNT = 25


def _stamps(first: tuple[int, int, int]) -> dict[int, bytes]:
    data = bytearray(STAMP_SIZE * STAMP_COUNT)
    struct.pack_into("<iii", data, 0, *first)
    return {STAMPS: bytes(data)}


def _grid(cell_value: int = 0) -> bytes:
    data = bytearray(0x200)
    struct.pack_into("<i", data, 0x14, 4)
    struct.pack_into("<i", data, 0x18, 4)
    struct.pack_into("<i", data, 0x20 + (1 + 20 * 1) * 4, cell_value)
    return bytes(data)


def test_NodeGrid_Stamp_adds_the_stamp_value(h) -> None:
    mem = {**_stamps((1, 1, 100)), GRID: _grid()}
    h.check("NodeGrid_Stamp", [GRID, 0, 0, 1], mem=mem, watch={GRID: 0x200})
    stored = struct.unpack("<i", h.emu.read(GRID + 0x20 + (1 + 20) * 4, 4))[0]
    assert stored == 100, f"cell must be 100, got {stored}"


def test_NodeGrid_Stamp_subtracts_when_the_flag_is_zero(h) -> None:
    mem = {**_stamps((1, 1, 100)), GRID: _grid(cell_value=150)}
    h.check("NodeGrid_Stamp", [GRID, 0, 0, 0], mem=mem, watch={GRID: 0x200})
    stored = struct.unpack("<i", h.emu.read(GRID + 0x20 + (1 + 20) * 4, 4))[0]
    assert stored == 50, f"cell must be 50, got {stored}"
