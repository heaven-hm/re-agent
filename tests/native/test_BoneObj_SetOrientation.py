"""Differential test for BoneObj_SetOrientation (US retail VA 0x004D5790).

Retail stores the bone word at orientData+0, the mode word at orientData+4 and copies
five dwords of the quaternion to orientData+8 (`rep movsd`, ecx=5); it sets no eax.
A CFG gate cannot derive a FAIL label from this straight-line body, so the row carries a
recorded differential instead (tools/gate_fail_differential_evidence.txt).
"""
from __future__ import annotations

import struct

ORIENT = 0x00B00000
QUAT = 0x00B00100


def test_BoneObj_SetOrientation(h) -> None:
    for bone, mode, quat in ((3, 7, (0x11111111, 0x22222222, 0x33333333, 0x44444444, 0x55555555)),
                             (0, 1, (0xDEADBEEF, 0, 0x7F800000, 0xFFC00000, 0x80000000))):
        mem = {ORIENT: b"\x5A" * 0x28, QUAT: struct.pack("<5I", *quat)}
        res = h.check("BoneObj_SetOrientation", args=[ORIENT, bone, mode, QUAT], mem=mem,
                      watch={ORIENT: 0x28})
        assert res.status == "IDENTICAL"
