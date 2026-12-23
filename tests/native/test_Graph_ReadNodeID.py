"""Dedicated differential test for Graph_ReadNodeID (retail VA 0x004FAF50).

Exactly one src function under test: ``Graph_ReadNodeID``
(src/graph/Graph_ReadNodeID.c). It clears the 0x90-dword node-ID scratch block
at 0x00A77260, clears the node-ID output slot at +0x8 of the stream value, and
asks GraphStream_ReadValue to fill the scratch block.

GraphStream_ReadValue (0x004F9CD0) is catalog/inactive, so it is faked on both
sides; the watched scratch block is pre-poisoned to prove the full clear and the
faked-call log proves the exact (value, scratch, 0) arguments against US retail
through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

SCRATCH = 0x00A77260
SCRATCH_SIZE = 0x90 * 4
GRAPH_STREAM_READ_VALUE = 0x004F9CD0
POISON = b"\xAA" * SCRATCH_SIZE


def test_Graph_ReadNodeID(h) -> None:
    value = h.alloc(bytes(16))
    h.check(
        "Graph_ReadNodeID",
        [value],
        mem={SCRATCH: POISON},
        watch={SCRATCH: SCRATCH_SIZE, value: 16},
        fakes={GRAPH_STREAM_READ_VALUE: (3, 0, 0)},
    )
    assert h.emu.read(SCRATCH, SCRATCH_SIZE) == bytes(SCRATCH_SIZE), (
        "the whole 0x90-dword scratch block must be cleared"
    )
    assert struct.unpack("<I", h.emu.read(value + 8, 4))[0] == 0, (
        "the node-ID output slot at +0x8 must be cleared"
    )
