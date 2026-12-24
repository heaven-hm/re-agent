"""Dedicated differential test for TaskType_ResetAll (retail VA 0x004011B0).

Exactly one src function under test: TaskType_ResetAll (src/qtask/TaskType_ResetAll.c).
Retail walks the type table from 0x00AF5EE0 to 0x00AFA6E0 in 0x30-byte strides, clearing
the byte at +0x25 and the first dword of every entry. The committed decompiler body used
a 0xc stride; the retail instruction sequence is 0x30, and this fixture pins it.

The fixture fills the table with 0xFF and asserts the 384 entries were cleared while the
untouched gaps keep their sentinel bytes.
"""
from __future__ import annotations

TABLE = 0x00AF5EE0
TABLE_END = 0x00AFA6E0
STRIDE = 0x30
BYTE_OFFSET = 0x25
ENTRIES = (TABLE_END - TABLE) // STRIDE
SIZE = TABLE_END - TABLE
CHUNK = 0x4000


def test_TaskType_ResetAll_clears_every_entry(h) -> None:
    # The harness reads at most 0x4000 bytes per region, so the 0x4800-byte table is
    # seeded and watched as two regions rather than one oversized span.
    mem = {
        TABLE: bytes([0xFF]) * CHUNK,
        TABLE + CHUNK: bytes([0xFF]) * (SIZE - CHUNK),
    }
    h.check(
        "TaskType_ResetAll", [], mem=mem, watch={TABLE: CHUNK, TABLE + CHUNK: SIZE - CHUNK}
    )
    for entry in range(ENTRIES):
        base = TABLE + entry * STRIDE
        assert h.emu.read(base, 4) == bytes(4), f"entry {entry}: first dword not cleared"
        assert h.emu.read(base + BYTE_OFFSET, 1) == b"\x00", (
            f"entry {entry}: byte at +0x25 not cleared"
        )
        assert h.emu.read(base + 0x10, 1) == b"\xFF", f"entry {entry}: gap byte changed"
