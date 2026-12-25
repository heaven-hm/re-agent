"""Dedicated differential test for AIActivate_End (US retail VA 0x0048E870).

Source under test: src/ai/AIActivate_End.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body drops the two claims a human AI holds: when the claim pointer at +0x3ab0 is non-zero it
calls `AIClaim_Release` on it and clears the slot, then does the same for the alarm claim at
+0x3ab4, and returns 0.

Cases: only the claim held, both claims held, and neither held (no call, both slots already zero).
"""
from __future__ import annotations

import struct

HUMAN = 0x00C10000
CLAIM_OFFSET = 0x3AB0
ALARM_CLAIM_OFFSET = 0x3AB4
CLAIM_SLOT = HUMAN + CLAIM_OFFSET
ALARM_CLAIM_SLOT = HUMAN + ALARM_CLAIM_OFFSET

CLAIM = 0x00C20000
ALARM_CLAIM = 0x00C20040
CLAIM_SIZE = 0x20
CLAIM_TASK_OFFSET = 8
CLAIM_TASK = 0x00C20100

CLAIM_LIST_HEAD = 0x005BDA28
CLAIM_LIST_NODE = 0x00C30000


def _claim() -> bytes:
    buf = bytearray(CLAIM_SIZE)
    struct.pack_into("<I", buf, CLAIM_TASK_OFFSET, CLAIM_TASK)
    return bytes(buf)


def _end(h, claim: int, alarm_claim: int):
    return h.check(
        "AIActivate_End",
        args=[HUMAN],
        mem={
            CLAIM_SLOT: struct.pack("<I", claim),
            ALARM_CLAIM_SLOT: struct.pack("<I", alarm_claim),
            CLAIM: _claim(),
            ALARM_CLAIM: _claim(),
            CLAIM_LIST_HEAD: struct.pack("<I", CLAIM_LIST_NODE),
            CLAIM_LIST_NODE: struct.pack("<I", 0),
        },
        watch={CLAIM_SLOT: 8, CLAIM: CLAIM_SIZE},
    )


def _slots(h) -> tuple[int, int]:
    raw = h.emu.read(CLAIM_SLOT, 8)
    return struct.unpack("<II", raw)


def test_AIActivate_End_drops_the_claim(h) -> None:
    _end(h, CLAIM, 0)
    assert _slots(h) == (0, 0)


def test_AIActivate_End_drops_both_claims(h) -> None:
    _end(h, CLAIM, ALARM_CLAIM)
    assert _slots(h) == (0, 0)


def test_AIActivate_End_leaves_empty_slots_alone(h) -> None:
    _end(h, 0, 0)
    assert _slots(h) == (0, 0)
