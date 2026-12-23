"""Dedicated differential test for TaskRef_Hash (retail VA 0x004EE960).

Exactly one src function under test: ``TaskRef_Hash``
(src/qtask/TaskRef_Hash.c). Unsigned key modulo 0xFB (the task-ref bucket
count). This case covers 0, bucket boundaries (0xFA/0xFB/0xFC), powers of two,
and 32-bit extremes against US retail through igi1 DIFF + Unicorn, comparing
eax.
"""
from __future__ import annotations

BUCKETS = 0xFB


def test_TaskRef_Hash(h) -> None:
    for key in (0, 1, 2, 0xFA, 0xFB, 0xFC, 0x100, 0x7FFFFFFF,
                0x80000000, 0xFFFFFFFE, 0xFFFFFFFF, 0x12345678):
        res = h.check("TaskRef_Hash", [key])
        assert (res.eax & 0xFFFFFFFF) == key % BUCKETS, (
            f"key={key:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {key % BUCKETS:#x}"
        )
