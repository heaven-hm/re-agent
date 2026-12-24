"""Differential test for Model_Init (US retail VA 0x004CEEB0).

src/model/Model_Init.c zeroes 0x2A30 dwords at 0x00A443A0, writes the sentinel fields at
0x00A4EC60..0x00A4EDF0 and registers four render-mode methods through
RenderMode_CreateMethod. The fixture fills the cleared span and the watched global blocks
with 0xFF so a wrong clear length or a missed store is visible.
"""
from __future__ import annotations

LOOP_BASE = 0x00A443A0
LOOP_WORDS = 0x2A30
GLOBAL_BLOCK = 0x00A4EC60
METHODS = 0x00548200


def test_Model_Init(h) -> None:
    tail = LOOP_BASE + LOOP_WORDS * 4 - 0x40
    mem = {
        LOOP_BASE: b"\xff" * 0x40,
        tail: b"\xff" * 0x40,
        GLOBAL_BLOCK: b"\xff" * 0x30,
        METHODS: b"\xff" * 0x10,
    }
    h.check(
        "Model_Init",
        mem=mem,
        watch={LOOP_BASE: 0x40, tail: 0x40,
               GLOBAL_BLOCK: 0x30, METHODS: 0x10},
        unrecorded_input_ok=True,
    )
