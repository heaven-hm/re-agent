"""Dedicated differential test for LevelTimer_Unregister (US retail VA 0x0051BD40).

Source under test: src/core/LevelTimer_Unregister.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reserves a 0xc0 stack frame (`sub esp,0xc0`), asks Task_GetName for the task name
into the first 64 bytes and zeroes the active flag at task+0x68, formats "%s.isRun" into
the 128-byte buffer and removes that symbol, then formats "%s.nTick" the same way and
removes it. The decompiled body used host stack arrays for those two buffers; the rewritten
body backs them with guest scratch memory so the callees write into guest addresses.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block
from tests.symbol_table_fixtures import seed_symbol_table_registered
from tests.unicorn_oracle import HEAP_IMPORT_STUBS

SYMBOLS = ("GuardGeneratorTask_-1.isRun", "GuardGeneratorTask_-1.nTick")
TASK_SIZE = 0x100
TYPE_OFFSET = 0x1C
FLAG_OFFSET = 0x68
CRT_FREE = 0x004A6A50


def test_LevelTimer_Unregister_removes_run_and_tick_symbols(h) -> None:
    assert h.emu.has_func("LevelTimer_Unregister"), "LevelTimer_Unregister left the active table"
    state = {}

    def setup(harness):
        bases = seed_symbol_table_registered(harness, list(SYMBOLS))
        base, task = mem_block(harness, TASK_SIZE)
        link_mem_blocks(harness, bases + [base])
        harness.write(task + TYPE_OFFSET, struct.pack("<H", 0))
        harness.write(task + FLAG_OFFSET, b"\x01")
        state["task"] = task
        return (task,)

    h.check("LevelTimer_Unregister", setup=setup, fakes={CRT_FREE: (1, 0, 0)},
            import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(state["task"] + FLAG_OFFSET, 1) == b"\x00"
