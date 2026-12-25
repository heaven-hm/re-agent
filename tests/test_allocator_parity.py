"""The harness's documented allocator parity: only the arena base is normalised.

A native that returns a freshly allocated block cannot agree on an address with US
retail: the C11 side allocates from its boundary-tag heap at 0x02000000 while the
oracle's stubbed heap is a bump allocator at 0x31000000. The harness's
``normalise_heap_ptr`` option compares the return as an offset in its own arena and
the block as its capacity plus its bytes with in-arena pointers rewritten to their
offset. These cases pin that the normalisation never hides a block of the wrong
offset, the wrong size, or with a wrong word in it.
"""
from __future__ import annotations

import struct

from tests.harness import (HEAP_BLOCK_WINDOW, ORACLE_HEAP_PAYLOAD_BASE, SCRATCH_HEAP_BASE,
                           SRC_HEAP_BASE, SRC_HEAP_PAYLOAD_BASE, heap_block_capacity,
                           heap_pointer_mismatches, rebase_heap_pointers)

WINDOW = HEAP_BLOCK_WINDOW
# Both sides' first payload sits at offset 0 of its arena's payload base; the C11
# block is reached through a 16-byte boundary-tag header the oracle block lacks.
SRC_BLOCK = SRC_HEAP_PAYLOAD_BASE + 0x20
ORACLE_BLOCK = ORACLE_HEAP_PAYLOAD_BASE + 0x20


def _block(*words: int) -> bytes:
    return b"".join(struct.pack("<I", word & 0xFFFFFFFF) for word in words)


def _matching_pair() -> dict:
    payload = (8, 0xC, 0xAABBCCDD, 0xDEADBEEF, 0, 0, 0, 0)
    return dict(
        src_eax=SRC_BLOCK,
        oracle_eax=ORACLE_BLOCK,
        src_block=_block(*[SRC_BLOCK + word if word in (8, 0xC) else word for word in payload]),
        oracle_block=_block(*[ORACLE_BLOCK + word if word in (8, 0xC) else word for word in payload]),
        src_capacity=WINDOW,
        oracle_capacity=WINDOW,
        window=WINDOW,
    )


def _mismatches(**overrides) -> list[str]:
    arguments = _matching_pair()
    arguments.update(overrides)
    return heap_pointer_mismatches(**arguments)


def test_a_matching_block_at_its_own_arena_offset_is_accepted() -> None:
    assert _mismatches() == []


def test_an_in_arena_pointer_is_rebased_to_its_offset() -> None:
    block = _block(SRC_HEAP_PAYLOAD_BASE + 0x28, 0xAABBCCDD)
    rebased = rebase_heap_pointers(block, base=SRC_HEAP_PAYLOAD_BASE,
                                   size=0x40000000 - SRC_HEAP_BASE)
    assert rebased == _block(0x28, 0xAABBCCDD)


def test_heap_block_capacity_finds_the_block_containing_an_inner_pointer() -> None:
    headers = {
        SRC_HEAP_BASE: struct.pack("<I", 0x31),                     # 0x30 used, payload 0x10..0x20
        SRC_HEAP_BASE + 0x30: struct.pack("<I", 0x40),              # 0x40 free, payload 0x40..0x60
    }
    reader = lambda address, length: headers[address][:length]
    assert heap_block_capacity(reader, SRC_HEAP_BASE + 0x18,
                               heap_limit=SRC_HEAP_BASE + 0x70) == 0x20
    assert heap_block_capacity(reader, SRC_HEAP_BASE + 0x50,
                               heap_limit=SRC_HEAP_BASE + 0x70) == 0x30
    assert heap_block_capacity(reader, SRC_HEAP_BASE + 0x80,
                               heap_limit=SRC_HEAP_BASE + 0x70) is None


def test_a_block_whose_offset_differs_still_fails() -> None:
    problems = _mismatches(oracle_eax=ORACLE_BLOCK + 0x10)
    assert problems and "offset" in problems[0], problems


def test_a_block_whose_size_differs_still_fails() -> None:
    problems = _mismatches(oracle_capacity=WINDOW * 2)
    assert problems and "size" in problems[0], problems


def test_a_block_whose_inner_pointer_names_a_different_offset_still_fails() -> None:
    arguments = _matching_pair()
    payload = (8, 0xC, 0xAABBCCDD, 0xDEADBEEF, 0, 0, 0, 0)
    arguments["oracle_block"] = _block(*[ORACLE_BLOCK + (0xC if word == 8 else word) if word in (8, 0xC) else word for word in payload])
    problems = heap_pointer_mismatches(**arguments)
    assert problems and "differs after rebasing" in problems[0], problems


def test_a_block_whose_data_differs_still_fails() -> None:
    arguments = _matching_pair()
    arguments["oracle_block"] = _block(ORACLE_BLOCK + 8, ORACLE_BLOCK + 0xC, 0xAABBCCDE, 0xDEADBEEF, 0, 0, 0, 0)
    problems = heap_pointer_mismatches(**arguments)
    assert problems and "differs after rebasing" in problems[0], problems


def test_a_window_beyond_the_block_capacity_still_fails() -> None:
    problems = _mismatches(src_capacity=0x10, oracle_capacity=0x10)
    assert problems and "window" in problems[0], problems


def test_a_return_outside_both_arenas_is_compared_exactly() -> None:
    assert _mismatches(src_eax=0x1234, oracle_eax=0x1234, src_block=None, oracle_block=None) == []
    problems = _mismatches(src_eax=0x1234, oracle_eax=0x1238, src_block=None, oracle_block=None)
    assert problems and "not normalised" in problems[0], problems


def test_a_retail_pointer_with_no_recorded_allocation_still_fails() -> None:
    problems = _mismatches(oracle_block=None)
    assert problems and "no stubbed allocation" in problems[0], problems
