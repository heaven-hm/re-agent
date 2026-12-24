"""Dedicated differential test for Resource_CompareTime (US retail VA 0x004B6490).

Exactly one src function under test: ``Resource_CompareTime``
(src/core/Resource_CompareTime.c). Retail is a tail call: it pushes the two
``FILETIME`` pointers and returns ``File_CompareTime``'s result untouched. The
recovered body used to discard that value and return 0, which the bridge refuses
as ``misdecompiled-ret-eax``; the body now returns the callee's value.

The fixture seeds two 8-byte FILETIME records in guest memory and compares the
return value against US retail in the Unicorn oracle for less, equal and greater
pairs.
"""
from __future__ import annotations

import struct

import pytest

from tests.unicorn_oracle import ImportStub

FIRST = 0x00B00000
SECOND = 0x00B00100
COMPARE_FILE_TIME_SLOT = 0x0053313C


def _compare_file_time(scratch, args):
    """CompareFileTime(a, b) on 64-bit FILETIMEs: -1, 0 or 1."""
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


@pytest.mark.parametrize("first,second,sign", CASES,
                         ids=["less", "equal", "greater"])
def test_Resource_CompareTime_returns_the_comparison(h, first: bytes, second: bytes,
                                                     sign: int) -> None:
    mem = {FIRST: first, SECOND: second}
    res = h.check("Resource_CompareTime", [FIRST, SECOND], mem=mem,
                  watch={FIRST: 8, SECOND: 8},
                  import_stubs={COMPARE_FILE_TIME_SLOT: COMPARE_FILE_TIME})
    assert res.eax == (sign & 0xFFFFFFFF), f"eax={res.eax:#x}, expected sign {sign}"
