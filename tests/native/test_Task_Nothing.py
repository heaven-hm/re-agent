"""Dedicated differential test for Task_Nothing (retail VA 0x004D3710).

Exactly one src function under test: ``Task_Nothing`` (src/qtask/Task_Nothing.c).
US retail 0x004D3710 is a single ``ret``: the placeholder task handler has no
body, no arguments and no memory side effects. Its dispatch return mask is
0x00000000, so EAX is not part of the contract; the differential harness still
compares the stack pointer, callee-saved registers and every modified word.
"""
from __future__ import annotations

import pytest


def test_Task_Nothing(h) -> None:
    if not h.emu.has_func("Task_Nothing"):
        pytest.skip("Task_Nothing not in active table (catalog/rejected)")
    h.check("Task_Nothing", mem={0x00B00000: bytes(4)})
