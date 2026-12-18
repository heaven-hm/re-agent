"""Focused Unicorn fixtures for QTaskList, TaskEvent, and TaskType handlers."""
from __future__ import annotations

import struct

import pytest


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


@pytest.mark.parametrize("count,max_items", [(0, 4), (2, 4)])
def test_qtask_list_add(h, count: int, max_items: int) -> None:
    def setup(h):
        qlist = h.alloc(0x40)
        _u32(h, qlist + 0x00, count)
        _u32(h, qlist + 0x04, max_items)
        for i in range(4):
            _u32(h, qlist + 0x08 + 4 * i, 0x11110000 + i)
        task = h.alloc(0x20)
        return [qlist, task]

    h.check("QTaskList_Add", setup=setup)


@pytest.mark.parametrize("index", [0, 5, 0x102])
def test_task_event_free(h, index: int) -> None:
    def setup(h):
        h.write(0x0054F930, bytes([0x5A]) * (254 * 6))
        return [index]

    h.check("TaskEvent_Free", setup=setup)
    h.check("TaskEvent_Free2", setup=setup)


def test_task_event_reset_all(h) -> None:
    def setup(h):
        h.write(0x0054F930, bytes([0x5A]) * (254 * 6))
        return []

    h.check("TaskEvent_ResetAll", setup=setup)


@pytest.mark.parametrize("task_type", [0, 5, 0x17F])
def test_task_type_get_name(h, task_type: int) -> None:
    def setup(h):
        string = h.alloc(16)
        h.write(string, b"SampleTaskType\0")
        entry = 0x00AF5EE0 + task_type * 0x30
        _u32(h, entry, string)
        return [task_type]

    h.check("TaskType_GetName", setup=setup)


@pytest.mark.parametrize("task_type,used", [(0, 0), (0, 1), (5, 1), (0x17F, 1), (0x180, 1), (-1, 1)])
def test_task_type_is_used(h, task_type: int, used: int) -> None:
    def setup(h):
        if 0 <= task_type < 0x180:
            _u8(h, 0x00AF5EE0 + task_type * 0x30 + 0x25, used)
        return [task_type]

    h.check("TaskType_IsUsed", setup=setup)


@pytest.mark.parametrize("task_type,flags", [(0, 0), (5, 0x12345678), (0x17F, 0xFFFFFFFF)])
def test_task_type_set_flags(h, task_type: int, flags: int) -> None:
    def setup(h):
        _u32(h, 0x00AF5EE0 + task_type * 0x30 + 0x2C, 0xDEADBEEF)
        return [task_type, flags]

    h.check("TaskType_SetFlags", setup=setup)


@pytest.mark.parametrize("task_type", [0, 5, 0x17F])
def test_task_type_free(h, task_type: int) -> None:
    def setup(h):
        entry = 0x00AF5EE0 + task_type * 0x30
        _u8(h, entry + 0x24, 0)
        _u8(h, entry + 0x25, 1)
        return [task_type]

    h.check("TaskType_Free", setup=setup)


def test_task_type_warn_leaks_clean(h) -> None:
    def setup(h):
        h.write(0x00AF5EE0, bytes(0x4000))
        h.write(0x00AF9EE0, bytes(0x800))
        return []

    h.check("TaskType_WarnLeaks", setup=setup)
