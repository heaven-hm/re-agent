"""Dedicated differential test for LevelFlow_Deactivate (US retail VA 0x004890F0).

Source under test: src/core/LevelFlow_Deactivate.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail always clears the activation byte at levelFlow+0x78, removes the four task
script symbols %s.isComplete, %s.isFailed, %s.nTick and %s.eDifficulty, then removes
the ten fixed Key0..Key9 .isPressed symbols and clears the byte again.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block
from tests.symbol_removal_fixtures import (
    HEAP_IMPORT_STUBS,
    REMOVAL_FAKES,
    TYPE_OFFSET,
    remaining_symbols,
)
from tests.symbol_table_fixtures import seed_symbol_table_registered

TASK_NAME = "GuardGeneratorTask_-1"
TASK_SUFFIXES = ("isComplete", "isFailed", "nTick", "eDifficulty")
FIXED_SYMBOLS = tuple(f"Key{index}.isPressed" for index in range(10))
SYMBOLS = tuple(f"{TASK_NAME}.{suffix}" for suffix in TASK_SUFFIXES) + FIXED_SYMBOLS
FLAG_OFFSET = 0x78


def test_LevelFlow_Deactivate_removes_its_symbols(h) -> None:
    assert h.emu.has_func("LevelFlow_Deactivate"), "LevelFlow_Deactivate left the active table"
    state = {}

    def setup(harness):
        bases = seed_symbol_table_registered(harness, list(SYMBOLS))
        base, task = mem_block(harness, 0x100)
        link_mem_blocks(harness, bases + [base])
        harness.write(task + TYPE_OFFSET, struct.pack("<H", 0))
        harness.write(task + FLAG_OFFSET, b"\x01")
        state["task"] = task
        return (task,)

    h.check("LevelFlow_Deactivate", setup=setup, fakes=REMOVAL_FAKES,
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
    assert remaining_symbols(h.emu) == ["unrelated_symbol"]
