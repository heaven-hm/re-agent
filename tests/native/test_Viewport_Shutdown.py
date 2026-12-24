"""Differential test for Viewport_Shutdown (US retail VA 0x004E80D0).

Removes the Viewport_ResetFrame display callback, frees the task type whose
16-bit id is read from 0x0054d98c (`mov ax, word ptr [0x54d98c]`), then clears
the byte at 0x00a5ec64.
"""
from __future__ import annotations

import struct

TYPE_WORD = 0x0054D98C
FLAG_BYTE = 0x00A5EC64
TASK_TYPE_BASE = 0x00AF5EE0
TASK_TYPE_SIZE = 0x30


def test_Viewport_Shutdown(h) -> None:
    for type_id, flag in ((0, 0), (1, 0), (9, 1), (16, 255)):
        def setup(harness, type_id=type_id, flag=flag):
            entry = TASK_TYPE_BASE + type_id * TASK_TYPE_SIZE
            harness.write(TYPE_WORD, struct.pack("<H", type_id))
            harness.write(entry + 0x24, b"\x00")  # pooled: no Pool_Free
            harness.write(entry + 0x25, b"\x01")  # used: cleared by TaskType_Free
            harness.write(FLAG_BYTE, bytes([flag]))

        h.check("Viewport_Shutdown", setup=setup)
