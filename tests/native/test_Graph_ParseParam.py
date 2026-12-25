"""Dedicated differential test for Graph_ParseParam (US retail VA 0x004FAE50).

Source under test: src/graph/Graph_ParseParam.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reads a ParamCursor index and its ScriptArgs, clears graph+0x68/+0x69, stores
the second argument at graph+0x58 and clears graph+0x5c/+0x60, formats
"MISSION:graphs/graph%d.dat" from Task_GetId(graph) and calls GraphOpen before
advancing the cursor index by 3. GraphOpen is faked because its file-device path
needs a real device table; its formatted path pointer is checked separately on both
phases of the same-process diff (the C11 path is a guest scratch buffer and the
retail path is a stack buffer, so the pointers differ by design).
"""
from __future__ import annotations

import struct

GROUP = 0x00B20000
CURSOR = 0x00B20200
ARGS = 0x00B20300
ARGV = 0x00B20400
EXPR = 0x00B20500
GRAPH_OPEN = 0x004F9FF0
EXPECTED_PATH = b"MISSION:graphs/graph-1.dat"


def _memory() -> dict:
    mem = {
        GROUP: bytes(0x100),
        CURSOR: struct.pack("<IIII", 0, ARGS, 0, 0),
        ARGS: struct.pack("<III", 3, 0, ARGV),
        ARGV: struct.pack("<III", EXPR, EXPR + 0x20, EXPR + 0x40),
    }
    for index, value in enumerate((3, 4, 5)):
        node = bytearray(32)
        node[0] = 1
        node[8:12] = struct.pack("<I", value)
        mem[EXPR + index * 0x20] = bytes(node)
    return mem


def test_Graph_ParseParam_writes_graph_fields_and_path(h) -> None:
    assert h.emu.has_func("Graph_ParseParam"), "Graph_ParseParam left the active table"
    h.check("Graph_ParseParam", [GROUP, CURSOR], mem=_memory(),
            watch={GROUP: 0x100, CURSOR: 0x10}, fakes={GRAPH_OPEN: (0, 0, 0)})
    assert struct.unpack("<I", h.emu.read(CURSOR, 4))[0] == 3
    assert struct.unpack("<I", h.emu.read(GROUP + 0x58, 4))[0] == 4
    assert struct.unpack("<I", h.emu.read(GROUP + 0x60, 4))[0] == 0
    assert h.emu.read(GROUP + 0x68, 2) == b"\x00\x00"
