"""Dedicated differential test for Path_GetExtension (retail VA 0x004B1E90).

Exactly one src function under test: Path_GetExtension (src/misc/Path_GetExtension.c).
Retail walks backwards from the terminator to the last dot above index 0 and returns a
pointer to it; when the caller supplies an output buffer it also copies that tail into the
buffer through Crt_StringCopyBounded and NUL-terminates the last byte.

The fixture checks a dotted name, a name with no dot, a leading dot, a directory path, a
NULL output buffer, and a buffer too small for the tail.
"""
from __future__ import annotations

OUT = 0x00B00000
SOURCE = 0x00B01000
BUFSIZE = 64


def _check(h, source: bytes, size: int = BUFSIZE, out: int = OUT):
    mem = {OUT: bytes(BUFSIZE), SOURCE: source + b"\0"}
    return h.check(
        "Path_GetExtension",
        [out, size, SOURCE],
        mem=mem,
        watch={OUT: BUFSIZE, SOURCE: len(source) + 1},
    )


def test_Path_GetExtension_with_extension(h) -> None:
    _check(h, b"level01.ini")


def test_Path_GetExtension_no_extension(h) -> None:
    _check(h, b"readme")


def test_Path_GetExtension_leading_dot(h) -> None:
    _check(h, b".hidden")


def test_Path_GetExtension_directory_path(h) -> None:
    _check(h, b"dir/sub/level01.ini")


def test_Path_GetExtension_no_output_buffer(h) -> None:
    _check(h, b"level01.ini", out=0)


def test_Path_GetExtension_truncated_tail(h) -> None:
    _check(h, b"level01.longext", size=4)
