"""Dedicated differential test for RainObj_DeleteHandler (retail VA 0x004F72E0).

Exactly one src function under test: ``RainObj_DeleteHandler``
(src/fx/RainObj_DeleteHandler.c).

The function unconditionally calls Mem_Free on the task's drop buffer. Mem_Free
is an active src/ function, so the call from the recovered C is a direct C call
and cannot be faked, and the synthetic block has to be a real guest CRT block:
the runtime's ALLOC heap (used by the harness) is not the guest CRT heap, so
Mem_Free faults on any harness-allocated pointer (verified for NULL and for an
ALLOC block; only a block from the guest Mem_Alloc works, and that heap state
cannot be mirrored into the Unicorn oracle). No input can avoid the call, so
the differential case is documented here instead of being faked.
"""
from __future__ import annotations

import pytest


def test_RainObj_DeleteHandler(h) -> None:
    if not h.emu.has_func("RainObj_DeleteHandler"):
        pytest.skip("RainObj_DeleteHandler not in active table (catalog/rejected)")
    pytest.skip(
        "Mem_Free of a synthetic object faults: the harness ALLOC heap is not the guest CRT heap"
    )
