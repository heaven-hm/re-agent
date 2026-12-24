"""Dedicated differential test for LightObj_Pop (US retail VA 0x00531470).

Source under test: src/misc/LightObj_Pop.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail is a single tail jump into Light_Pop (0x004DAA00), which decrements the light
stack cursor (0x00B03F90) and, when the cursor and limit (0x00B03DF0) were equal, the
limit as well.
"""
from __future__ import annotations

from tests.harness import u32

CURSOR = 0x00B03F90
LIMIT = 0x00B03DF0

CASES = [
    (3, 3, 2, 2),
    (5, 2, 4, 2),
    (0, 0, -1, -1),
]


def test_LightObj_Pop_delegates_to_Light_Pop(h) -> None:
    assert h.emu.has_func("LightObj_Pop"), "LightObj_Pop left the active table"
    for cursor, limit, expected_cursor, expected_limit in CASES:
        mem = {CURSOR: u32(cursor), LIMIT: u32(limit)}
        result = h.check(
            "LightObj_Pop",
            [],
            mem=mem,
            watch={CURSOR: 4, LIMIT: 4},
        )
        assert result.status == "IDENTICAL", f"cursor={cursor} limit={limit}: {result.status}"
        got_cursor = int.from_bytes(h.emu.read(CURSOR, 4), "little", signed=True)
        got_limit = int.from_bytes(h.emu.read(LIMIT, 4), "little", signed=True)
        assert (got_cursor, got_limit) == (expected_cursor, expected_limit), (
            f"cursor={cursor} limit={limit}: got ({got_cursor}, {got_limit}), "
            f"expected ({expected_cursor}, {expected_limit})"
        )
