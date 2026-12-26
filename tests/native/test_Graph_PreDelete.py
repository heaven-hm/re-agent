"""Dedicated differential test for Graph_PreDelete (US retail VA 0x004FADB0).

Retail walks the graph list head at 0x00A77248 looking for the node whose task reference names
the graph, then walks the graph's node array (capacity at graph+0x58, nodes from Graph_GetNode)
and frees each of the 0x40 graph-link slots at node+0x13C. The fixture seeds the type/size
registry row Graph_GetNodeSize reads, an empty graph list, and a graph with one node whose link
slots are empty.
"""
from __future__ import annotations

import struct

GRAPH = 0x10000000
GRAPH_SIZE = 0x80
NODES = 0x10100000
NODE_SIZE = 0x140
REGISTRY = 0x00A77228
LIST_HEAD = 0x00A77248
SENTINEL = 0x10200000
TASK_TYPE = 0x1234


def build_registry() -> bytes:
    block = bytearray(LIST_HEAD - REGISTRY + 4)
    struct.pack_into("<h", block, 0, TASK_TYPE)
    struct.pack_into("<i", block, 4, NODE_SIZE)
    struct.pack_into("<I", block, LIST_HEAD - REGISTRY, SENTINEL)
    return bytes(block)


def test_Graph_PreDelete(h) -> None:
    for capacity in (1, 0):
        def setup(e, capacity=capacity):
            graph_buffer = bytearray(GRAPH_SIZE)
            struct.pack_into("<H", graph_buffer, 0x1C, TASK_TYPE)
            struct.pack_into("<i", graph_buffer, 0x58, capacity)
            struct.pack_into("<I", graph_buffer, 0x6C, NODES)
            nodes_buffer = bytearray(NODE_SIZE)
            struct.pack_into("<I", nodes_buffer, 0, 0)
            e.write(GRAPH, bytes(graph_buffer))
            e.write(NODES, bytes(nodes_buffer))
            e.write(REGISTRY, build_registry())
            e.write(SENTINEL, bytes(24))
            return (GRAPH,)

        h.check("Graph_PreDelete", setup=setup)
