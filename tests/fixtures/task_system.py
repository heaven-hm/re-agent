"""Reusable task-system byte helpers."""
from __future__ import annotations

import struct

TYPE_USED_MASK = bytes([1 if i % 2 == 0 else 0 for i in range(0x30)])


def task_type_is_used_mask() -> bytes:
    return TYPE_USED_MASK


def task_type_row(index: int, used: bool) -> bytes:
    return struct.pack("<B", 1 if used else 0) + bytes(0x2F)
