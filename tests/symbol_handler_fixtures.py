"""Guest-memory fixture shared by the script symbol-registration handler tests.

Every handler in this family guards on one activation byte inside its object, then
builds the task name (``Task_GetName``) and the script symbol names
(``Game_DataSymbolLoad``) and registers them through ``Script_RegisterBool8`` /
``Script_RegisterInt`` / ``Script_RegisterInt2`` / ``Script_RegisterString``, which
insert a node into the script symbol table at ``globalData_00a43e88``
(``SymbolTable { buckets, count }``).

The table is seeded with one empty bucket. Registration allocates its node through
``Mem_Alloc``, whose C11 allocator and the Unicorn oracle's ``HeapAlloc`` stub hand
out different guest addresses, so the allocating branch is compared with the
same-process recompiled-guest diff (``Emu.diff``), while the already-activated
branch (no allocation) is the case ``Harness.check`` records as the golden vector.

The task type entry 0 is seeded too: ``Task_GetName`` reads it through
``TaskType_GetName`` and formats the name the symbols are registered under.
"""
from __future__ import annotations

from tests.harness import cstr, u32

TASK_TYPE_NAME = 0x00AF5EE0     # GuestTaskTypeEntry[0].name
TASK_TYPE_USED = 0x00AF5F05     # GuestTaskTypeEntry[0] in-use byte (0x30 stride)
SYMBOL_TABLE_SLOT = 0x00A43E88  # globalData_00a43e88: the SymbolTable pointer

SCRATCH = 0x00B00000
NAME_TEXT = SCRATCH + 0x100
TABLE = SCRATCH + 0x200
BUCKETS = SCRATCH + 0x300
HEAD = SCRATCH + 0x400

DEFAULT_TASK_TYPE_NAME = "GuardGeneratorTask"


def seed_symbol_state(emu, task_type_name: str = DEFAULT_TASK_TYPE_NAME) -> None:
    """Seed the task type name and an empty one-bucket script symbol table."""
    emu.write(NAME_TEXT, cstr(task_type_name))
    emu.write(TASK_TYPE_NAME, u32(NAME_TEXT))
    emu.write(TASK_TYPE_USED, b"\x01")
    emu.write(TABLE, u32(BUCKETS) + u32(1))
    emu.write(BUCKETS, u32(HEAD))
    emu.write(HEAD, u32(0))
    emu.write(SYMBOL_TABLE_SLOT, u32(TABLE))
