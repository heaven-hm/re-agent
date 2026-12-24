"""Dedicated differential test for File_CompareTime (US retail VA 0x005098F0).

``File_CompareTime`` is not an active dispatch entry at this head, so it cannot
be called by name through ``h.check`` (that raises ``NativeNotActive``). Its C11
body — which now returns ``CompareFileTime``'s result instead of dropping it —
runs as the callee of ``Resource_CompareTime`` (0x004B6490), so the differential
calls the caller with a less/equal/greater pair and asserts the returned sign and
the untouched FILETIME windows.
"""
from __future__ import annotations

import struct

import pytest

from tests.unicorn_oracle import ImportStub

FIRST = 0x00B00000
SECOND = 0x00B00100
COMPARE_FILE_TIME_SLOT = 0x0053313C


def _compare_file_time(scratch, args):
    a = struct.unpack("<Q", scratch._uc.mem_read(args[0], 8))[0]
    b = struct.unpack("<Q", scratch._uc.mem_read(args[1], 8))[0]
    return 0xFFFFFFFF if a < b else (1 if a > b else 0)


COMPARE_FILE_TIME = ImportStub("CompareFileTime", 0, 2, handler=_compare_file_time)


def _filetime(low: int, high: int) -> bytes:
    return struct.pack("<II", low, high)


CASES = [
    (_filetime(0, 0), _filetime(1, 0), -1),
    (_filetime(0x100, 0x200), _filetime(0x100, 0x200), 0),
    (_filetime(0xFFFFFFFF, 0x01D00000), _filetime(0, 0x01D00000), 1),
]


@pytest.mark.parametrize("first,second,sign", CASES, ids=["less", "equal", "greater"])
def test_File_CompareTime_through_its_caller(h, first: bytes, second: bytes, sign: int) -> None:
    res = h.check("Resource_CompareTime", [FIRST, SECOND],
                  mem={FIRST: first, SECOND: second}, watch={FIRST: 8, SECOND: 8},
                  check_eax=True,
                  import_stubs={COMPARE_FILE_TIME_SLOT: COMPARE_FILE_TIME})
    assert res.eax == (sign & 0xFFFFFFFF), f"eax={res.eax:#x}, expected sign {sign}"
    assert h.emu.read(FIRST, 8) == first and h.emu.read(SECOND, 8) == second
