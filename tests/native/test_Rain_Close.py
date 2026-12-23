"""Dedicated differential test for Rain_Close (retail VA 0x00499CE0).

Exactly one src function under test: ``Rain_Close`` (src/fx/Rain_Close.c).
US retail loads the 16-bit Rain task type from 0x00C311C0 and passes it to
TaskType_Free (0x00401A20). That callee indexes the task-type table at
0x00AF5EE0 with stride 0x30, frees the entry's pool only when the pooled flag
(+0x24) is set, and always clears the used flag (+0x25). The fixture uses a
nonzero type whose entry is seeded pooled=0, used=1, so the path is
deterministic and the store is observable on both sides.
"""
from __future__ import annotations

import struct

import pytest

RAIN_TASK_TYPE = 0x00C311C0
TASK_TYPE_TABLE = 0x00AF5EE0
TASK_TYPE_STRIDE = 0x30
TASK_TYPE = 0x2A


def test_Rain_Close(h) -> None:
    if not h.emu.has_func("Rain_Close"):
        pytest.skip("Rain_Close not in active table (catalog/rejected)")
    entry = TASK_TYPE_TABLE + TASK_TYPE * TASK_TYPE_STRIDE
    h.check(
        "Rain_Close",
        mem={
            RAIN_TASK_TYPE: struct.pack("<H", TASK_TYPE),
            entry + 0x24: b"\x00",  # pooled: skip Pool_Free
            entry + 0x25: b"\x01",  # used: cleared by TaskType_Free
        },
        watch={RAIN_TASK_TYPE: 2, entry: TASK_TYPE_STRIDE},
    )
    assert h.emu.read(RAIN_TASK_TYPE, 2) == struct.pack("<H", TASK_TYPE), (
        "Rain_Close must not clear the Rain type id"
    )
    assert h.emu.read(entry + 0x25, 1) == b"\x00", "TaskType_Free must clear the used flag"
