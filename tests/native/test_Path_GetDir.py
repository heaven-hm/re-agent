"""Dedicated differential test for Path_GetDir (retail VA 0x004B1EE0).

Exactly one src function under test: ``Path_GetDir`` (src/misc/Path_GetDir.c).
Copies at most ``size`` bytes of a path into ``out`` and, when a separator was
copied, NUL-terminates right at the last one; otherwise it writes an empty
string. This case covers both separators, truncation exactly at a separator,
size 0/1, paths without separators and paths longer than the buffer, against
US retail through igi1 DIFF + Unicorn, comparing the full out buffer.
"""
from __future__ import annotations

from tests.harness import cstr

OUT_LEN = 32
FILL = 0xEE

CASES = [
    (b"a/b/c.txt", 32),
    (b"a\\b\\c", 32),
    (b"nosep", 32),
    (b"a/b", 2),
    (b"a/b", 1),
    (b"a/b", 0),
    (b"/x", 8),
    (b"x/", 8),
    (b"abc", 2),
    (b"", 8),
    (b"one/two/three/four", 10),
    (b"trailing/", 3),
    (b"only/slash/", OUT_LEN),
]


def _expected(path: bytes, size: int) -> bytes:
    buf = bytearray([FILL]) * OUT_LEN
    last_separator = None
    copied = 0
    index = 0
    if size > 0:
        while copied < size:
            ch = path[index] if index < len(path) else 0
            if ch == 0:
                break
            if ch in (ord("\\"), ord("/")):
                last_separator = copied
            buf[copied] = ch
            copied += 1
            index += 1
        if last_separator is not None:
            buf[last_separator] = 0
            return bytes(buf)
    buf[0] = 0
    return bytes(buf)


def _setup_for(path, size, seen):
    path_data = cstr(path)

    def _setup(h):
        out = h.alloc(bytes([FILL]) * OUT_LEN)
        path_buf = h.alloc(path_data)
        seen.append(out)
        return [out, size, path_buf]

    return _setup


def test_Path_GetDir(h) -> None:
    for path, size in CASES:
        seen: list[int] = []
        h.check("Path_GetDir", setup=_setup_for(path, size, seen))
        out = h.emu.read(seen[0], OUT_LEN)
        expected = _expected(path, size)
        assert out == expected, (
            f"path={path!r} size={size}: out={out.hex()}, expected {expected.hex()}"
        )
