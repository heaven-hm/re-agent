"""Dedicated differential test for BinocularOverlay_Delete (US retail VA 0x004713C0).

Retail frees six Text objects at overlay offsets 0x20, 0x34, 0x24, 0x28, 0x2C,
0x30 (in that order) through Text_Free (0x004B6F30). The fixture builds six
real Text/Grid objects with the existing build_text fixture (real Mem_Alloc
blocks linked into the US allocator list), so the active C11 Text_Free ->
Grid_Free -> Mem_Free chain runs for real; only the non-active crt_free
(0x004A6A50) is faked on both sides.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, build_text, link_mem_blocks

CRT_FREE = 0x004A6A50
OFFSETS = (0x20, 0x34, 0x24, 0x28, 0x2C, 0x30)
OVERLAY_SIZE = 0x40


def test_BinocularOverlay_Delete_frees_all_texts(h) -> None:
    state: dict[str, list[int]] = {}

    def setup(e):
        texts = []
        bases = []
        for _ in OFFSETS:
            fx = build_text(e, text=b"A")
            texts.append(fx["text"])
            bases += [fx["text_base"], fx["text_grid_base"], fx["text_widths_base"]]
        link_mem_blocks(e, bases)
        overlay = e.alloc(OVERLAY_SIZE)
        for offset, text in zip(OFFSETS, texts):
            e.write(overlay + offset, struct.pack("<I", text))
        state["bases"] = bases
        return (overlay,)

    h.check("BinocularOverlay_Delete", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    expected = []
    for index in range(len(OFFSETS)):
        text_base, grid_base, widths_base = state["bases"][3 * index: 3 * index + 3]
        expected += [
            (CRT_FREE, [widths_base]),
            (CRT_FREE, [grid_base]),
            (CRT_FREE, [text_base]),
        ]
    assert h.emu.calls(1) == expected
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
