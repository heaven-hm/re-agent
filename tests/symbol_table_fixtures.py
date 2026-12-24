"""Guest-memory fixture for the script-symbol table natives.

``Script_DeleteSymbol`` walks a symbol table node: its name copy at node+8, the
``ScriptSymbol`` block at node+0xC and the ``Mem_Alloc`` block header that
``Mem_Free`` reads back from ``node-4``. The nodes and blocks are therefore real
``Mem_Alloc`` allocations (0x004B0C60), not fabricated headers: a synthetic
header faults in ``crt_free``, which is the defect this fixture exists to avoid.
The global symbol reference head at 0x00A43E90 is seeded with a zero node, or
``Script_ClearRefs`` walks guest address 0.
"""
from __future__ import annotations

from tests.harness import cstr, u32
from tests.fixtures.res_sprite import MEM_COUNT, MEM_LIST, MEM_READY

SCRATCH = 0x00B00000
TYPE_NAME = SCRATCH + 0x100
TABLE = SCRATCH + 0x200
BUCKETS = SCRATCH + 0x300
STRINGS = SCRATCH + 0x800
REF_HEAD = SCRATCH + 0x700

TASK_TYPE_NAME = 0x00AF5EE0
TASK_TYPE_USED = 0x00AF5F05
SYMBOL_TABLE_SLOT = 0x00A43E88
SYMBOL_REF_SLOT = 0x00A43E90
MEM_ALLOC = 0x004B0C60


def mem_alloc(emu, size: int) -> int:
    result = emu.diff(MEM_ALLOC, size, 4)
    assert result.status == "IDENTICAL" and result.eax, result
    return result.eax


def seed_symbol_table(emu, names, task_type_name: str = "GuardGeneratorTask") -> list:
    """Seed the task type name, an empty ref head and a one-bucket symbol table.

    Returns the (address, size) regions it seeded, so a caller that drives the separate
    Unicorn oracle through ``h.check`` can register them with ``harness.write`` (the oracle
    only receives the buffers the harness recorded).
    """
    regions = [(SCRATCH, 0x1000), (SYMBOL_TABLE_SLOT, 4), (SYMBOL_REF_SLOT, 4),
               (TASK_TYPE_NAME, 4), (TASK_TYPE_USED, 1), (MEM_READY, 1), (MEM_COUNT, 4),
               (MEM_LIST, 12)]
    emu.write(TYPE_NAME, cstr(task_type_name))
    emu.write(TASK_TYPE_NAME, u32(TYPE_NAME))
    emu.write(TASK_TYPE_USED, b"\x01")
    emu.write(REF_HEAD, bytes(0x20))
    emu.write(SYMBOL_REF_SLOT, u32(REF_HEAD))
    emu.write(TABLE, u32(BUCKETS) + u32(1))
    nodes = []
    for index, name in enumerate(names):
        node = mem_alloc(emu, 0x40)
        symbol = mem_alloc(emu, 0x20)
        text = STRINGS + index * 0x60
        nodes.append(node)
        regions += [(node - 0x40, 0x100), (symbol - 0x40, 0x80)]
        emu.write(text, cstr(name))
        emu.write(node + 8, u32(text))
        emu.write(node + 0xC, u32(symbol))
    tail = mem_alloc(emu, 0x40)
    regions += [(tail - 0x40, 0x100)]
    emu.write(STRINGS + 0x400, cstr("unrelated_symbol"))
    emu.write(tail + 8, u32(STRINGS + 0x400))
    nodes.append(tail)
    emu.write(BUCKETS, u32(nodes[0]))
    emu.write(BUCKETS + 4, bytes(4))
    emu.write(BUCKETS + 8, u32(nodes[-1]))
    # A node's prev link must name the link that points at it: for the first node that is the
    # bucket sentinel's next slot (BUCKETS), so List_Remove rewrites the bucket head. Making it
    # BUCKETS + 4 leaves the head pointing at the freed node and the next lookup loops.
    for index, node in enumerate(nodes[:-1]):
        previous = BUCKETS if index == 0 else nodes[index - 1]
        emu.write(node, u32(nodes[index + 1]) + u32(previous))
    emu.write(tail, u32(0) + u32(nodes[-2]))
    emu.write(SYMBOL_TABLE_SLOT, u32(TABLE))
    return regions
