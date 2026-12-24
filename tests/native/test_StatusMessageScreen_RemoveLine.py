"""Dedicated differential test for StatusMessageScreen_RemoveLine (US retail VA 0x00485D20).

Retail resolves the slot at `text + 0x20 + index*0x102c`, marks the message the
slot points at removed (clears its timer word and sets its removed byte), releases
the slot's TaskRef and then frees the slot's three Text objects and clears the
slot. The fixture builds real Text/Grid objects with build_text so the active
Text_Free -> Grid_Free -> Mem_Free chain runs for real.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, build_text, link_mem_blocks

CRT_FREE = 0x004A6A50
REGISTRY_COUNT = 0x00567C40
REGISTRY_MAP = 0x00567C4C
CURRENT_SCREEN = 0x00BC2360


def test_StatusMessageScreen_RemoveLine_clears_slot_and_frees_texts(h) -> None:
    state: dict[str, int] = {}

    def setup(e):
        texts = []
        bases = []
        for _ in range(3):
            fx = build_text(e, text=b"A")
            texts.append(fx["text"])
            bases += [fx["text_base"], fx["text_grid_base"], fx["text_widths_base"]]
        link_mem_blocks(e, bases)
        screen = e.alloc(0x1060)
        slot = e.alloc(16)
        message = e.alloc(0x200)
        map_cell = e.alloc(16)
        e.write(screen + 0x20, struct.pack("<I", slot))
        for index, text in enumerate(texts):
            e.write(screen + 0x30 + 4 * index, struct.pack("<I", text))
        e.write(slot, struct.pack("<I", message))
        e.write(message + 0x18, struct.pack("<I", 5))
        e.write(message + 0x1CC, struct.pack("<I", 0xAAAAAAAA))
        e.write(message + 0x1D0, struct.pack("<I", 0xBBBBBBBB))
        e.write(REGISTRY_COUNT, struct.pack("<I", 1))
        e.write(REGISTRY_MAP, struct.pack("<I", (map_cell - slot) & 0xFFFFFFFF))
        e.write(map_cell, struct.pack("<I", 0))
        e.write(CURRENT_SCREEN, struct.pack("<I", 0))
        state.update(screen=screen, slot=slot, message=message, map_cell=map_cell)
        return (screen, 0)

    h.check("StatusMessageScreen_RemoveLine", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    assert h.emu.read(state["screen"] + 0x20, 4) == struct.pack("<I", 0)
    assert h.emu.read(state["message"] + 0x1CC, 4) == struct.pack("<I", 0)
