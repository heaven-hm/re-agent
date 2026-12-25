"""Dedicated differential test for Path_StripExtension (retail VA 0x004B1F30).

Exactly one src function under test: Path_StripExtension (src/misc/Path_StripExtension.c).
Retail copies the source path into the caller's buffer with the extension removed: it walks
back from the end until a dot (dropping it) or a directory separator (leaving the whole tail
in place), then copies the remaining prefix.

The fixture checks a dotted name, a name with no dot, a separator with no dot, and a bare dot
at the start of the buffer.
"""
from __future__ import annotations

import struct

OUT = 0x00B00000
SOURCE = 0x00B01000
BUFSIZE = 64


def _check(h, source: bytes):
    mem = {OUT: bytes(BUFSIZE), SOURCE: source + b"\0"}
    return h.check(
        "Path_StripExtension",
        [OUT, BUFSIZE, SOURCE],
        mem=mem,
        watch={OUT: BUFSIZE, SOURCE: len(source) + 1},
    )


def test_Path_StripExtension_with_extension(h) -> None:
    _check(h, b"level01.ini")


def test_Path_StripExtension_no_extension(h) -> None:
    _check(h, b"readme")


def test_Path_StripExtension_directory_path(h) -> None:
    _check(h, b"dir/sub/level01.ini")


def test_Path_StripExtension_leading_dot(h) -> None:
    _check(h, b".hidden")
