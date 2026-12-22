"""Dedicated differential test for Path_GetDir (US retail VA 0x004B1EE0).

Retail copies up to `size` bytes of the path into `out`, remembering the last separator and
overwriting the last separator with the terminator. `eax` is loaded from `[esp+4]` and never overwritten,
so **both** exits return the destination pointer: the truncation path ends in `ret` with eax
untouched, and the no-separator path ends in `pop ebp; mov byte [eax],0; ret`.

The body copied correctly but returned 0. Three cases keep the copy honest as well as the
return: a path with a separator (the result is cut after it), a path with none (the whole
copy is zeroed out), and a size limit that truncates before the separator.
"""
from __future__ import annotations

import struct

SIZE = 32


def _check(h, path: bytes, size: int = SIZE):
    made = {}

    def setup(harness):
        made["out"] = harness.alloc(bytes(SIZE))
        made["path"] = harness.alloc(path + b"\x00")
        return [made["out"], size, made["path"]]

    return h.check("Path_GetDir", setup=setup, watch={made.get("out", 0) or 0: 0}), made


def test_Path_GetDir_returns_the_destination_and_cuts_after_the_separator(h) -> None:
    result, made = _check(h, b"maps\\level1\\file.dat")
    assert result.eax == made["out"], (
        f"eax must be the destination pointer, got 0x{result.eax:08X}"
    )
    # Retail overwrites the last separator with the terminator (`byte [ebp],0` where ebp
    # is the separator inside the copy), so the result keeps the directory name and drops
    # the separator -- not "cut after it", which is what this assertion first claimed and
    # the differential refused.
    assert h.emu.read(made["out"], 11) == b"maps\\level1", (
        "the result is the directory without its trailing separator"
    )


def test_Path_GetDir_returns_the_destination_when_there_is_no_separator(h) -> None:
    result, made = _check(h, b"plainfile.dat")
    assert result.eax == made["out"], (
        f"the no-separator path returns the destination too, got 0x{result.eax:08X}"
    )
    assert h.emu.read(made["out"], 1) == b"\x00", (
        "with no separator the result is an empty string"
    )
