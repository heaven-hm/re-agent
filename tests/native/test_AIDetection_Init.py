"""Dedicated differential test for AIDetection_Init (US retail VA 0x00489560).

Source under test: src/ai/AIDetection_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail clears the three AI detection counters, creates the detection QTask list and
the detection event slots, fills the sixteen 0x1810181 sentinels at 0x005C8AC4..
0x005C8D00 and allocates three events. The decompiled body could not address that
range without casting an integer to a pointer; it now indexes guest memory through
igi_ptr, which the bridge accepts.
"""
from __future__ import annotations

from tests.harness import u32
from tests.unicorn_oracle import HEAP_IMPORT_STUBS

TABLE = 0x005C8AC4
SENTINEL_WORDS = 0x10
SENTINELS = b"".join(u32(0x01810181) for _ in range(SENTINEL_WORDS))


def test_AIDetection_Init_seeds_the_detection_table(h) -> None:
    assert h.emu.has_func("AIDetection_Init"), "AIDetection_Init left the active table"
    mem = {TABLE: bytes([0xA5]) * (SENTINEL_WORDS * 4)}
    result = h.check(
        "AIDetection_Init",
        [],
        mem=mem,
        watch={TABLE: SENTINEL_WORDS * 4},
        import_stubs=HEAP_IMPORT_STUBS,
    )
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(TABLE, SENTINEL_WORDS * 4) == SENTINELS, (
        f"detection table is {h.emu.read(TABLE, SENTINEL_WORDS * 4).hex()}"
    )
