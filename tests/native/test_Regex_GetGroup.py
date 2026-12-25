"""Dedicated differential test for Regex_GetGroup (retail VA 0x004B0A10).

Exactly one src function under test: Regex_GetGroup (src/script/Regex_GetGroup.c). Retail
copies the matched group text into the caller's buffer: with the group count at 0x009422E4 and
the match table at 0x009422E0 (each entry 8 bytes: source offset then length), it copies up to
min(size-1, length-1) bytes from the source at the recorded offset and NUL-terminates; a group
index past the count writes a single NUL when the buffer size is non-zero.

The fixture seeds two groups with different offsets and lengths and checks a truncated copy, a
full copy, an out-of-range group and a zero-sized buffer.
"""
from __future__ import annotations

import struct

OUT = 0x00B00000
SOURCE = 0x00B01000
MATCH_TABLE = 0x00B02000
GROUP_COUNT = 0x009422E4
MATCH_BASE = 0x009422E0
SOURCE_TEXT = b"abcdefghij"


def _check(h, size: int, group: int):
    mem = {
        SOURCE: SOURCE_TEXT + b"\0",
        OUT: bytes(16),
        MATCH_TABLE: struct.pack("<IIII", 1, 4, 6, 3),
        MATCH_BASE: struct.pack("<I", MATCH_TABLE),
        GROUP_COUNT: struct.pack("<I", 2),
    }
    return h.check(
        "Regex_GetGroup",
        [OUT, size, SOURCE, group],
        mem=mem,
        watch={OUT: 16, SOURCE: len(SOURCE_TEXT) + 1, MATCH_TABLE: 16},
    )


def test_Regex_GetGroup_truncated_by_buffer(h) -> None:
    _check(h, size=3, group=0)


def test_Regex_GetGroup_full_copy(h) -> None:
    _check(h, size=8, group=0)


def test_Regex_GetGroup_second_group(h) -> None:
    _check(h, size=8, group=1)


def test_Regex_GetGroup_out_of_range(h) -> None:
    _check(h, size=8, group=5)


def test_Regex_GetGroup_zero_size(h) -> None:
    _check(h, size=0, group=0)
