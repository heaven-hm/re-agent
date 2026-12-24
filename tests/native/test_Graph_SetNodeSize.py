"""Dedicated differential test for Graph_SetNodeSize (US retail VA 0x004F9460).

The node-size table at 0x00A77228 holds four 8-byte entries (`int16_t type` at +0,
`int32_t size` at +4). Retail walks them and either updates the size of the entry
whose type matches, or fills the first free slot (type 0x0181). The recovered body
matches; the narrow read of the type argument is recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TABLE = 0x00A77228
ENTRY = 8
FREE = 0x0181


def _table(types, sizes):
    out = b""
    for type_, size in zip(types, sizes):
        out += struct.pack("<hxxi", type_, size)
    return out


def test_Graph_SetNodeSize_updates_a_known_type(h) -> None:
    mem = {TABLE: _table([5, FREE, 7, FREE], [10, 0, 30, 0])}
    h.check("Graph_SetNodeSize", [5, 99], mem=mem, watch={TABLE: 4 * ENTRY})
    stored = struct.unpack("<i", h.emu.read(TABLE + 4, 4))[0]
    assert stored == 99, f"entry 0 size must be 99, got {stored}"


def test_Graph_SetNodeSize_fills_the_first_free_slot(h) -> None:
    mem = {TABLE: _table([5, FREE, 7, FREE], [10, 0, 30, 0])}
    h.check("Graph_SetNodeSize", [42, 77], mem=mem, watch={TABLE: 4 * ENTRY})
    type_, size = struct.unpack("<hxxi", h.emu.read(TABLE + ENTRY, ENTRY))
    assert (type_, size) == (42, 77), f"slot 1 must hold (42, 77), got ({type_}, {size})"
