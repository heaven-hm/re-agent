"""Populated guest-object shape for the held reference-releasing natives.

The held natives were refused because the sweep's fixture handed the body a zeroed
buffer: every ``if (*field != 0)`` branch was false and no callee was ever reached.
This module builds the state the bodies actually branch on, from the retail
instructions:

- ``live_refs`` lays out the task-reference registry the way ``TaskRef_Remove``
  (0x00401B20) walks it: ``count`` live entries, each entry's slot at
  ``data + key * stride`` inside the registry's own data region, a task at every
  slot whose ``+0x18`` refcount is seeded, and the slot-key map anchored so that
  ``map_base + slot`` is mapped for every slot.
- ``link_node`` puts a node into a two-node ring with a sentinel neighbour, which
  is what ``List_Remove`` (0x004AF960) requires before it writes through the
  neighbour pointers.
- ``mem_block_for`` wraps ``tests/fixtures/mem_block.py`` so a block freed by
  ``Mem_Free`` carries the allocator prefix and is linked into the real mem list.

Nothing is faked: the C11 run calls the real, active callees with the seeded
state, and the retail oracle walks the same bytes.
"""
from __future__ import annotations

import struct

from tests.fixtures import mem_block as memb
from tests.fixtures import task_ref

TASK_REF_COUNT = task_ref.TASK_REF_COUNT
TASK_REF_DATA = task_ref.TASK_REF_DATA
TASK_REF_KEYS = task_ref.TASK_REF_KEYS
TASK_REF_STRIDE = task_ref.TASK_REF_STRIDE
TASK_REF_MAP = task_ref.TASK_REF_MAP
TASK_REFCOUNT_FIELD = 0x18
DEFAULT_REF_STRIDE = task_ref.DEFAULT_STRIDE
MAP_SPAN = 0x8000


def put(harness, addr: int, data: bytes) -> None:
    """Write inside an allocated object without shrinking its registered region.

    ``Harness.write`` registers the written slice as its own region, so a later
    write at an object's base replaces the whole-object buffer with the short
    slice and the oracle copies zeros for the rest of the object. This helper
    rewrites the containing region instead.
    """
    for base, region in list(harness._bufs.items()):
        if base <= addr and addr + len(data) <= base + len(region):
            buf = bytearray(region)
            buf[addr - base:addr - base + len(data)] = data
            harness.write(base, bytes(buf))
            return
    harness.write(addr, data)


def live_refs(harness, count: int, *, refcount: int = 3, task_size: int = 0x20):
    """Seed ``count`` live task references; return ``(slots, tasks)``.

    The slot address for entry ``i`` is ``data + i * stride``. Every slot holds a
    distinct task whose +0x18 refcount is seeded, so a body that passes the wrong
    slot through ``TaskRef_Remove`` writes a different task than retail does.
    """
    keys = harness.alloc(max(0x40, count * 4))
    data = harness.alloc(DEFAULT_REF_STRIDE * count + 0x20)
    map_region = harness.alloc(MAP_SPAN)
    slots = [data + i * DEFAULT_REF_STRIDE for i in range(count)]
    tasks = []
    for i, slot in enumerate(slots):
        task = harness.alloc(task_size)
        put(harness, task + TASK_REFCOUNT_FIELD, struct.pack("<i", refcount + i))
        put(harness, slot, struct.pack("<I", task))
        tasks.append(task)
    map_base = (map_region - slots[0]) & 0xFFFFFFFF
    put(
        harness,
        keys,
        b"".join(struct.pack("<I", i) for i in range(count)) + bytes(0x40 - 4 * count),
    )
    harness.write(TASK_REF_KEYS, struct.pack("<I", keys))
    harness.write(TASK_REF_DATA, struct.pack("<I", data))
    harness.write(TASK_REF_COUNT, struct.pack("<i", count))
    harness.write(TASK_REF_STRIDE, struct.pack("<I", DEFAULT_REF_STRIDE))
    harness.write(TASK_REF_MAP, struct.pack("<I", map_base))
    put(harness, map_region, bytes(MAP_SPAN))
    for i, slot in enumerate(slots):
        put(harness, map_base + slot, struct.pack("<I", i))
    return slots, tasks


def empty_ref_registry(harness):
    """Seed an empty registry; returns the slot address ``TaskRef_Add`` will use."""
    keys = harness.alloc(0x40)
    data = harness.alloc(DEFAULT_REF_STRIDE + 0x20)
    map_region = harness.alloc(MAP_SPAN)
    map_base = (map_region - data) & 0xFFFFFFFF
    put(harness, keys, struct.pack("<I", 0) + bytes(0x3C))
    harness.write(TASK_REF_KEYS, struct.pack("<I", keys))
    harness.write(TASK_REF_DATA, struct.pack("<I", data))
    harness.write(TASK_REF_COUNT, struct.pack("<i", 0))
    harness.write(TASK_REF_STRIDE, struct.pack("<I", DEFAULT_REF_STRIDE))
    harness.write(TASK_REF_MAP, struct.pack("<I", map_base))
    harness.write(map_region, bytes(MAP_SPAN))
    return data


def link_node(harness, node: int) -> int:
    """Put ``node`` in a two-element ring with a sentinel; return the sentinel."""
    sentinel = harness.alloc(0x20)
    put(harness, sentinel, struct.pack("<II", node, node))
    put(harness, node, struct.pack("<II", sentinel, sentinel))
    return sentinel


def mem_block_for(harness, size: int, *, link: bool = True):
    """A ``Mem_Alloc``-shaped block; returns ``(base, user)``."""
    base, user = memb.mem_block(harness, size)
    if link:
        memb.link_mem_blocks(harness, [base])
    return base, user


def task_ref_count(harness) -> int:
    return struct.unpack("<i", harness.emu.read(TASK_REF_COUNT, 4))[0]
