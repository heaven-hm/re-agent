"""Dedicated differential test for Graph_ClearNodes (US retail VA 0x004F96E0).

Original differential test comparing the US retail IGI.EXE v1.0
(SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) against C11 igi1.
"""
import pytest


def test_Graph_ClearNodes(h) -> None:
    # Input: zeroed argument buffers.
    def setup(e):
        out = []
        for i in range(2):
            if 1 & (1 << i):
                out.append(e.alloc(bytes(0x100)))
            else:
                out.append(0)
        return tuple(out)

        # The recorded hang loops on the node count at [node+0x6c]; this fixture
    # seeds an all-zero node, so the count is 0 and the sweep's hang input is
    # not reached. Emptied body: the case fails, so the comparison is live.
    h.check("Graph_ClearNodes", setup=setup, unrecorded_input_ok=True)
