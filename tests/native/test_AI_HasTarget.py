"""Dedicated differential test for AI_HasTarget (retail VA 0x004528F0).

Exactly one src function under test: ``AI_HasTarget`` (src/ai/AI_HasTarget.c).
It returns whether the ``AITarget *`` stored at offset 0x3AA8 of a HumanAI is
non-null. This case builds a realistically sized HumanAI image, sweeps zero,
low-bit and sign boundary pointer values, and compares eax plus the whole
untouched image against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

HUMAN_AI_SIZE = 0x3B00
TARGET_OFFSET = 0x3AA8
TARGETS = (0x00000000, 0x00000001, 0x00000004, 0x7FFFFFFF, 0x80000000, 0xFFFFFFFF, 0x00684100)


def _human_ai_blob(target: int) -> bytes:
    blob = bytearray([0x5A]) * HUMAN_AI_SIZE
    struct.pack_into("<I", blob, TARGET_OFFSET, target)
    return bytes(blob)


def test_AI_HasTarget(h) -> None:
    for target in TARGETS:
        made: dict[str, int] = {}

        def setup(harness, target=target, made=made):
            obj = harness.alloc(_human_ai_blob(target))
            made["obj"] = obj
            return [obj]

        res = h.check("AI_HasTarget", setup=setup)
        expected = 1 if target else 0
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"target={target:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
        stored = struct.unpack(
            "<I", h.emu.read(made["obj"] + TARGET_OFFSET, 4)
        )[0]
        assert stored == target, f"target field clobbered: {stored:#x}, expected {target:#x}"
