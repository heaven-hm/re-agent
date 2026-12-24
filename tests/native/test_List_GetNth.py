"""Dedicated differential test for List_GetNth (retail VA 0x004CF300).

Exactly one src function under test: List_GetNth (src/list/List_GetNth.c). Retail loads
the head node from list+0, and returns 0 when that head's successor word is zero;
otherwise it walks the successor chain until the zero-based index matches the node it
is holding.

The fixture covers the head, a middle node, an out-of-range index and a one-node list.
"""
from __future__ import annotations

import struct

LISTING = 0x00B00000
HEAD = 0x00B01000
MIDDLE = 0x00B02000
TAIL = 0x00B03000


def _three_node_list():
    return {
        LISTING: struct.pack("<I", HEAD),
        HEAD: struct.pack("<II", MIDDLE, 0),
        MIDDLE: struct.pack("<II", TAIL, 0),
        TAIL: struct.pack("<II", 0, 0),
    }


def _check(h, index: int, mem=None):
    memory = mem or _three_node_list()
    return h.check(
        "List_GetNth",
        [LISTING, index],
        mem=memory,
        watch={LISTING: 4, HEAD: 8, MIDDLE: 8, TAIL: 8},
    )


def test_List_GetNth_head_and_middle(h) -> None:
    assert _check(h, 0).eax == HEAD
    assert _check(h, 1).eax == MIDDLE


def test_List_GetNth_out_of_range(h) -> None:
    assert _check(h, 5).eax == 0


def test_List_GetNth_single_node_list(h) -> None:
    single = {LISTING: struct.pack("<I", HEAD), HEAD: struct.pack("<II", 0, 0)}
    result = h.check(
        "List_GetNth",
        [LISTING, 0],
        mem=single,
        watch={LISTING: 4, HEAD: 8},
    )
    assert result.eax == 0
