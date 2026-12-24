"""Dedicated differential test for PatrolPath_CountCommands (retail VA 0x004536E0).

Exactly one src function under test: PatrolPath_CountCommands
(src/patrolpath/PatrolPath_CountCommands.c). Retail takes the first command node from
path+8; when that node's first word is zero the path is empty, otherwise it follows the
next words and counts each node until a node has a zero next word or a zero first word.

The fixture covers an empty path, a single command and a two-command chain.
"""
from __future__ import annotations

import struct

PATH = 0x00B00000
FIRST = 0x00B01000
SECOND = 0x00B02000
THIRD = 0x00B03000


def test_PatrolPath_CountCommands_empty_path(h) -> None:
    mem = {
        PATH: struct.pack("<IIII", 0, 0, FIRST, 0),
        FIRST: struct.pack("<II", 0, 0),
    }
    result = h.check("PatrolPath_CountCommands", [PATH], mem=mem, watch={PATH: 0x10, FIRST: 8})
    assert result.eax == 0, f"eax={result.eax}"


def test_PatrolPath_CountCommands_single_command(h) -> None:
    mem = {
        PATH: struct.pack("<IIII", 0, 0, FIRST, 0),
        FIRST: struct.pack("<II", SECOND, 0),
        SECOND: struct.pack("<II", 0, 0),
    }
    result = h.check(
        "PatrolPath_CountCommands",
        [PATH],
        mem=mem,
        watch={PATH: 0x10, FIRST: 8, SECOND: 8},
    )
    assert result.eax == 1, f"eax={result.eax}"


def test_PatrolPath_CountCommands_two_commands(h) -> None:
    mem = {
        PATH: struct.pack("<IIII", 0, 0, FIRST, 0),
        FIRST: struct.pack("<II", SECOND, 0),
        SECOND: struct.pack("<II", THIRD, 0),
        THIRD: struct.pack("<II", 0, 0),
    }
    result = h.check(
        "PatrolPath_CountCommands",
        [PATH],
        mem=mem,
        watch={PATH: 0x10, FIRST: 8, SECOND: 8, THIRD: 8},
    )
    assert result.eax == 2, f"eax={result.eax}"
