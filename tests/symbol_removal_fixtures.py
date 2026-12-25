"""Guest-memory fixture shared by the task symbol-removal handler tests.

Each handler in this family guards on one activation byte inside its task object, asks
``Task_GetName`` for the task name, formats each script symbol as
``<task name>.<suffix>`` through ``Game_DataSymbolLoad`` and removes it through
``Script_RemoveSymbol``.

The task object carries type 0 so ``Task_GetName`` renders ``GuardGeneratorTask_-1``,
and the script symbol table is seeded with every name the handler removes plus one
unrelated symbol that must survive an active call.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block
from tests.symbol_table_fixtures import BUCKETS, seed_symbol_table_registered
from tests.unicorn_oracle import HEAP_IMPORT_STUBS

CRT_FREE = 0x004A6A50
REMOVAL_FAKES = {CRT_FREE: (1, 0, 0)}
TYPE_OFFSET = 0x1C
TASK_NAME = "GuardGeneratorTask_-1"
UNRELATED_SYMBOL = "unrelated_symbol"

# The deactivate-event dispatch table: event * 0x180 + type selects a handler.
HANDLER_TABLE = 0x00A96AE0
EVENT_STRIDE = 0x180
DEACTIVATE_EVENT_GLOBAL = 0x0054DDAC
EXPLODE_OBJECT_TYPE_GLOBAL = 0x0054097C
TERMINAL_TYPE_GLOBAL = 0x0053C680
# AppContext_SethWnd records its single argument at 0x005C8BC4.
HANDLER_RECORDER = 0x0048F0E0
HANDLER_RECORDED = 0x005C8BC4
HANDLER_SENTINEL = 0x0BADF00D


def handler_dispatch_mem(type_global: int, type_value: int = 9, event_value: int = 5) -> dict:
    """Seed the type/event getter globals and a real recorder in the handler slot."""
    slot = HANDLER_TABLE + (type_value + event_value * EVENT_STRIDE) * 4
    return {
        type_global: struct.pack("<H", type_value),
        DEACTIVATE_EVENT_GLOBAL: struct.pack("<I", event_value),
        slot: struct.pack("<I", HANDLER_RECORDER),
        HANDLER_RECORDED: struct.pack("<I", HANDLER_SENTINEL),
    }


def symbol_names(suffixes) -> tuple:
    return tuple(f"{TASK_NAME}.{suffix}" for suffix in suffixes)


def removal_setup(harness, suffixes, flag_offset, flag_value) -> int:
    """Seed the live symbol table and the task object; return the task address."""
    task_size = max(0x100, (flag_offset or 0) + 0x20)
    bases = seed_symbol_table_registered(harness, list(symbol_names(suffixes)))
    base, task = mem_block(harness, task_size)
    link_mem_blocks(harness, bases + [base])
    harness.write(task + TYPE_OFFSET, struct.pack("<H", 0))
    if flag_offset is not None:
        harness.write(task + flag_offset, bytes([flag_value]))
    return task


def remaining_symbols(emu) -> list:
    names = []
    node = struct.unpack("<I", emu.read(BUCKETS, 4))[0]
    while node:
        text = struct.unpack("<I", emu.read(node + 8, 4))[0]
        names.append(emu.read(text, 64).split(b"\x00", 1)[0].decode())
        node = struct.unpack("<I", emu.read(node, 4))[0]
    return names


def assert_removal(emu, name, suffixes, task, flag_offset, flag_value) -> None:
    remaining = set(remaining_symbols(emu))
    if flag_value:
        expected = {UNRELATED_SYMBOL}
    else:
        expected = set(symbol_names(suffixes)) | {UNRELATED_SYMBOL}
    assert remaining == expected, f"{name} left {sorted(remaining)} in the symbol table"
    if flag_offset is not None:
        assert emu.read(task + flag_offset, 1) == b"\x00", (
            f"{name} did not clear the activation flag at +0x{flag_offset:x}"
        )
