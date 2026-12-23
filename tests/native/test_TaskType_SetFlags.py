"""Dedicated differential test for TaskType_SetFlags (retail VA 0x00401FA0).

Exactly one src function under test: ``TaskType_SetFlags``
(src/qtask/TaskType_SetFlags.c). Stores ``flags | 0x20000000`` into the flags
word at offset 0x2C of the 0x30-byte type entry at 0x00AF5EE0, indexing with
the low 16 bits of the type argument. This case seeds the whole entry with
0xA5 and sweeps boundary flags values, the last in-range type, and a type
whose upper 16 bits must be ignored, against US retail through igi1 DIFF +
Unicorn (the watched entry).
"""
from __future__ import annotations

import struct

BASE = 0x00AF5EE0
ENTRY = 0x30
FLAGS_OFFSET = 0x2C
OWNED = 0x20000000

CASES = (
    (0, 0),
    (1, 0xFFFFFFFF),
    (0x17F, 0x12345678),
    (0x0005, 0x80000000),
    (0x10005, 0x0F0F0F0F),  # upper 16 bits ignored -> entry 5
)


def test_TaskType_SetFlags(h) -> None:
    for type_value, flags in CASES:
        entry_addr = BASE + (type_value & 0xFFFF) * ENTRY
        seed = bytes([0xA5]) * ENTRY
        h.check(
            "TaskType_SetFlags",
            [type_value, flags],
            mem={entry_addr: seed},
            watch={entry_addr: ENTRY},
        )
        entry = h.emu.read(entry_addr, ENTRY)
        stored = struct.unpack_from("<I", entry, FLAGS_OFFSET)[0]
        expected = flags | OWNED
        assert stored == expected, (
            f"type={type_value:#x} flags={flags:#x}: stored={stored:#x}, expected {expected:#x}"
        )
        assert entry[:FLAGS_OFFSET] == b"\xa5" * FLAGS_OFFSET, "prefix bytes changed"
