"""Differential test for Text_Free (US retail VA 0x004B6F30).

Adapted from IGI-RE's test_res_sprite.py::test_text_calls (Text_Free cases for
the ``font`` and ``fixedfont`` fixtures).  IGI-RE builds a live Sprite, Grid and
Text with Text_New and compares the original EU executable with its C rewrite.

US retail does not expose Text_New/Grid_New in the active native table, so
tests/fixtures/res_sprite.py recreates the same object graph with the US retail
struct layouts and field values from the IGI-RE font() fixture, including real
Mem_Alloc-shaped blocks linked into the US allocator list.  Text_Free therefore
executes the complete C11/original chain Text_Free -> Grid_Free -> Mem_Free ->
List_Remove; only crt_free (0x004A6A50, a non-active callee bridged through
guest_call in igi1 and an imported HeapFree in Unicorn) is faked on both sides.
"""
from __future__ import annotations

import struct

import pytest

from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, build_text

CRT_FREE = 0x004A6A50


@pytest.mark.parametrize(
    "text_bytes,x,y,flags,proportional,nframes,texh",
    [
        (b"ABBA", 12.5, 3.25, 0x80, 1, 4, 1),
        (b"ABCD", -1.5, 100.0, 0x80, 1, 4, 1),
        (b"DCBA A", -1.5, 100.0, 0x80, 0, 3, 2),
        (b"", 0.0, 0.0, 0, 1, 4, 1),
    ],
)
def test_text_free_real_fixture(h, text_bytes, x, y, flags, proportional, nframes, texh) -> None:
    """Text_Free frees the Grid (widths then grid) and then the Text block."""
    state: dict[str, int] = {}

    def setup(e):
        fx = build_text(
            e,
            text=text_bytes,
            x=x,
            y=y,
            flags=flags,
            proportional=proportional,
            nframes=nframes,
            texh=texh,
        )
        state.update(fx)
        return (fx["text"],)

    h.check("Text_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})

    # Grid_Free frees g->widths then g; Text_Free then frees the Text itself.
    # Mem_Free passes the Mem_Alloc base pointer (header base) to crt_free.
    assert h.emu.calls(1) == [
        (CRT_FREE, [state["text_widths_base"]]),
        (CRT_FREE, [state["text_grid_base"]]),
        (CRT_FREE, [state["text_base"]]),
    ]
    # Grid_Free clears g->widths before freeing the Grid.
    assert h.emu.read(state["text_grid"] + 0xC, 4) == b"\0\0\0\0"
    # List_Remove unlinks all three nodes and Mem_Free restores the count.
    assert h.emu.read(MEM_COUNT, 4) == struct.pack("<i", 0)
    l0, l1, l2 = struct.unpack("<III", h.emu.read(MEM_LIST, 12))
    assert (l0, l1, l2) == (MEM_LIST + 4, 0, MEM_LIST)
