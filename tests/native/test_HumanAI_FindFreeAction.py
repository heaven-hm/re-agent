"""Dedicated differential test for HumanAI_FindFreeAction (US retail VA 0x00450DE0).

Exactly one src function under test: ``HumanAI_FindFreeAction``
(src/human/HumanAI_FindFreeAction.c). Retail scans the 32 action slots at
``humanAI + 0x908`` in 0x30-byte strides and returns the address of the first slot whose
byte at ``+0x2C`` is zero (0x00450DEB); the full-stack path calls Error_Show and hangs, so it
is not seeded here. The cases place the free slot first, in the middle and last.
"""
from __future__ import annotations

import struct

ACTION_BASE_OFFSET = 0x908
ACTION_STRIDE = 0x30
FREE_MARKER_OFFSET = 0x2C
ACTION_SLOTS = 0x20
BLOCK_SIZE = 0x1600


def _filled_block() -> bytes:
    blob = bytearray(b"\x01" * BLOCK_SIZE)
    struct.pack_into("<I", blob, 0x14, 0x00000000)
    return bytes(blob)


def test_HumanAI_FindFreeAction(h) -> None:
    human_ai = h.alloc(BLOCK_SIZE)
    for slot_index in (0, 7, ACTION_SLOTS - 1):
        blob = bytearray(_filled_block())
        blob[ACTION_BASE_OFFSET + slot_index * ACTION_STRIDE + FREE_MARKER_OFFSET] = 0
        res = h.check(
            "HumanAI_FindFreeAction",
            args=[human_ai],
            mem={human_ai: bytes(blob)},
        )
        expected = human_ai + ACTION_BASE_OFFSET + slot_index * ACTION_STRIDE
        assert res.eax == expected, (
            f"slot={slot_index}: eax={res.eax:#x} want {expected:#x}"
        )
