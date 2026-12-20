"""Differential test for PatrolPath_Changed (retail VA 0x00453680).

Exactly one src function under test: ``PatrolPath_Changed``
(src/patrolpath/PatrolPath_Changed.c).

PatrolPath_CountCommands is faked (7 commands) and Task_GetId returns -1 for
the zeroed task table, so the function only stores the command count at
+0x2C and leaves the task-list registration branch untouched.
"""
from __future__ import annotations

import pytest

PATROL_COUNT_COMMANDS = 0x004536E0
PATROL_PATH_SIZE = 0x40


def test_PatrolPath_Changed(h) -> None:
    if 0x00453680 not in h.emu._funcs_by_addr:
        pytest.skip("PatrolPath_Changed not in active table (catalog/rejected)")

    def prepare(hs):
        return (hs.alloc(bytes(PATROL_PATH_SIZE)),)

    h.check(
        "PatrolPath_Changed",
        setup=prepare,
        fakes={PATROL_COUNT_COMMANDS: (1, 0, 7)},
    )
