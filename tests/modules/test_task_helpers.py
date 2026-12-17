"""Focused Unicorn fixture for Task_MoveAfter list insertion."""
from __future__ import annotations

import struct


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_task_move_after(h) -> None:
    def setup(h):
        prev_node = h.alloc(0x20)
        after_node = h.alloc(0x20)
        task_node = h.alloc(0x20)

        # Doubly linked list: prev <-> after.
        _u32(h, after_node + 0x04, prev_node)
        _u32(h, prev_node + 0x00, after_node)

        # after.parent is inherited by the moved task.
        _u32(h, after_node + 0x14, 0x1234)

        # Task_Unlink must not call List_Remove in this fixture.
        h.write(task_node + 0x00, b"\x00" * 0x18)
        _u32(h, task_node + 0x14, 0)

        return [task_node, after_node]

    h.check("Task_MoveAfter", setup=setup)
