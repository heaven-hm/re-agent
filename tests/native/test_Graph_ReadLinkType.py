"""Differential test for Graph_ReadLinkType (retail VA 0x004FB0D0).

Exactly one src function under test: ``Graph_ReadLinkType``
(src/graph/Graph_ReadLinkType.c). The handler reads the link type into US
0x00A76D24, then calls ``Graph_AddLink`` with the two endpoints already staged
at US 0x00A77258 / 0x00A77254 and stores the new link in the stream value.

The stream's File is descriptor index 0 and the File vtable entries point at
AppContext_IsDebugged, a side-effect-free in-image callee, so the
GraphStream_ReadValue byte path stays inside the image. The graph passed to
Graph_AddLink is a minimal GuestGraph; its node table lives in unmodelled guest
heap scratch, which makes the retail-side oracle report UNSUPPORTED instead of
asserting on the deep Graph_AddLink path.
"""
from __future__ import annotations

import struct

from tests.harness import u32

US_GRAPH_LINK_ID1 = 0x00A77258
US_GRAPH_LINK_ID2 = 0x00A77254
US_GRAPH_LINK_TYPE = 0x00A76D24
US_GRAPH_NODE_TYPE_TABLE = 0x00A77228
US_GRAPH_NODE_SIZE_TABLE = 0x00A7722C

# File vtable slots used by File_Flush/File_Read/File_Seek for descriptor 0.
FILE_FLUSH_VTABLE = 0x009436E4
FILE_READ_VTABLE = 0x009436C0
FILE_SEEK_VTABLE = 0x009436C8
BENIGN_CALLEE = 0x0048F1B0  # AppContext_IsDebugged: reads one global, no side effects.
APP_DEBUGGED = 0x005C8BF8

NODE_TYPE = 0x1234
NODE_SIZE = 0x140
# Guest heap scratch the harness does not model; the oracle treats it as stray.
NODE_TABLE = 0x03000000


def _memory() -> dict[int, bytes]:
    return {
        FILE_FLUSH_VTABLE: u32(BENIGN_CALLEE),
        FILE_READ_VTABLE: u32(BENIGN_CALLEE),
        FILE_SEEK_VTABLE: u32(BENIGN_CALLEE),
        APP_DEBUGGED: u32(0),
        US_GRAPH_LINK_ID1: u32(0),
        US_GRAPH_LINK_ID2: u32(0),
        US_GRAPH_NODE_TYPE_TABLE: struct.pack("<H", NODE_TYPE),
        US_GRAPH_NODE_SIZE_TABLE: u32(NODE_SIZE),
    }


def _setup(h):
    graph = h.alloc(0x80)
    file_desc = h.alloc(u32(0))                          # File { index 0 }
    stream = h.alloc(struct.pack("<II", 0, file_desc))   # GraphStream { unk0, file }
    value = h.alloc(struct.pack("<5I", stream, graph, 0, 0, 0))  # GraphStreamValue, type 0

    data = bytearray(0x80)
    struct.pack_into("<H", data, 0x1C, NODE_TYPE)        # task type
    struct.pack_into("<i", data, 0x58, 1)                # capacity
    struct.pack_into("<i", data, 0x5C, 1)                # node count
    struct.pack_into("<i", data, 0x60, 0)                # link count
    struct.pack_into("<I", data, 0x6C, NODE_TABLE)       # node table
    struct.pack_into("<III", data, 0x70, graph + 0x74, 0, graph + 0x70)  # empty List
    h.write(graph, bytes(data))
    return [value]


def test_Graph_ReadLinkType(h) -> None:
    h.check(
        "Graph_ReadLinkType",
        setup=_setup,
        mem=_memory(),
        watch={US_GRAPH_LINK_TYPE: 4},
    )
