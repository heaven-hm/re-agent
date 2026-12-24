"""Dedicated differential test for PatrolPath_CountCommands (retail VA 0x004536E0).

Exactly one src function under test: PatrolPath_CountCommands
(src/patrolpath/PatrolPath_CountCommands.c). Retail takes the first command node from
path+8; when that node's first word is zero the path is empty, otherwise it follows the
next words and counts each node until a node has a zero next word or a zero first word.

The fixture covers an empty path, a single command and a three-command chain.
"""
from __future__ import annotations

import struct

PATH = 0x00B00000
FIRST = 0x00B01000
SECOND = 0x00B02000
THIRD = 0x00B03000


def _check(h, first_word_of_first: int, mem):
    return h.check(
        "PatrolPath_CountCommands",
        [PATH],
        mem=mem,
        watch={PATH: 0x10},
    )


def test_PatrolPath_CountCommands_empty_path(h) -> None:
    mem = {
        PATH: struct.pack("<II", 0, FIRST),
        FIRST: struct.pack("<II", 0, 0),
    }
    assert _check(h, 0, mem).eax == 0


def test_PatrolPath_CountCommands_single_command(h) -> None:
    mem = {
        PATH: struct.pack("<II", 0, FIRST),
        FIRST: struct.pack("<II", 0, 0),
        SECOND: struct.pack("<II", 0, 0),
    }
    mem[FIRST] = struct.pack("<I", SECOND)
    assert _check(h, SECOND, mem).eax == 1


def test_PatrolPath_CountCommands_three_commands(h) -> None:
    mem = {
        PATH: struct.pack("<II", 0, FIRST),
        FIRST: struct.pack("<II", SECOND, 0),
        SECOND: struct.pack("<II", THIRD, 0),
        THIRD: struct.pack("<II", 0, 0),
    }
    assert _check(h, SECOND, mem).eax == 2
