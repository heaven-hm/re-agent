"""Differential test for PatrolPathCommand_SetName (US retail VA 0x004534B0).

The fixture pins a zeroed patrol command, which exercises the default command
kind path and builds its message in guest scratch.
"""
from __future__ import annotations

COMMAND = 0x00B0D000


def test_PatrolPathCommand_SetName(h) -> None:
    h.check(
        "PatrolPathCommand_SetName",
        args=[COMMAND],
        mem={COMMAND: bytes(0x40)},
        watch={COMMAND: 0x40},
    )
