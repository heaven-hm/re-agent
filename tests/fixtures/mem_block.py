"""Minimal US-retail ``Mem_Alloc`` block fixture.

The layout mirrors what ``src/mem/Mem_Alloc.c`` and ``src/mem/Mem_Free.c``
actually do (confirmed against the retail instructions):

- a block starts with the ``List`` node header (next/prev at +0/+4);
- the pointer returned to the caller is ``base + 0x1C``;
- ``Mem_Alloc`` stores the malloc base at ``user - 4`` and the block size at
  ``user + 4`` and ``user + 8``;
- ``Mem_Init`` seeds the list at 0x00A960F0 (head, prev, tail) and sets the
  ready flag 0x009422FC; every allocation is appended with ``List_AddTail``
  and counted at 0x00942300.

This is intentionally the smallest fixture that lets ``Mem_Free`` walk a real
block instead of dereferencing a null/zero pointer.
"""
from __future__ import annotations

import struct

MEM_READY = 0x009422FC
MEM_COUNT = 0x00942300
MEM_LIST = 0x00A960F0
MEM_BLOCK_PREFIX = 0x1C


def mem_block(harness, size: int):
    """Reserve a Mem_Alloc-shaped block in the guest heap.

    Returns ``(base, user)``: ``user`` is what Mem_Alloc would return and
    ``base`` is what Mem_Free passes to List_Remove/crt_free.
    """
    base = harness.alloc(MEM_BLOCK_PREFIX + size)
    user = base + MEM_BLOCK_PREFIX
    harness.write(base, bytes(8))
    harness.write(base + 8, struct.pack("<III", user, size + MEM_BLOCK_PREFIX + 4, size))
    harness.write(user - 4, struct.pack("<I", base))
    return base, user


def link_mem_blocks(harness, bases: list[int]) -> None:
    """Replay Mem_Init and List_AddTail for each block at the real globals."""
    L = MEM_LIST
    mem: dict[int, int] = {}

    def w(addr: int, value: int) -> None:
        mem[addr] = value & 0xFFFFFFFF

    def r(addr: int) -> int:
        return mem[addr]

    w(L, L + 4)
    w(L + 4, 0)
    w(L + 8, L)
    for node in bases:
        w(node + 4, r(L + 8))
        w(node, L + 4)
        w(r(L + 8), node)
        w(L + 8, node)
    harness.write(L, struct.pack("<III", r(L), r(L + 4), r(L + 8)))
    for node in bases:
        harness.write(node, struct.pack("<II", r(node), r(node + 4)))
    harness.write(MEM_READY, b"\x01")
    harness.write(MEM_COUNT, struct.pack("<i", len(bases)))
