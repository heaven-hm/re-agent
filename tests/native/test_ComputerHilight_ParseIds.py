"""Dedicated differential test for ComputerHilight_ParseIds (US retail VA 0x00468690).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_computer_map.py :: test_hilight_parse (IDS)
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import pytest


IDS = [b"", b"1", b"12 34 5", b"3-7", b"3 - 7", b"-5 2", b"9-3", b"1-100", b"0",
       b"05 6", b"a1b2", b"7--9", b"2-a-6", b"  42  ",
       b"1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 22 23 24 25 26 27 28 29 30 "
       b"31 32 33 34 35 36 37 38 39 40 41 42 43 44 45 46 47 48 49 50 51 52 53 54 55 56 57 58 59 60 61 62 63 64 65",
       b"10-80 3", b"5 1-70", b"99999999999 4", b"1-", b"-"]


def _hilight(ids: bytes) -> bytes:
    buf = bytearray((i * 29 + 1) & 0xFF for i in range(0x4E0))
    buf[0x8C:0x8C + len(ids) + 1] = ids + b"\x00"
    buf[0x294:0x294 + 11] = b"MARKER_BOX\x00"
    buf[0x2B8:0x2B8 + 17] = b"MARKER_COLOR_RED\x00"
    return bytes(buf)


@pytest.mark.parametrize("ids", IDS)
def test_ComputerHilight_ParseIds(h, ids: bytes) -> None:
    # Upstream test_computer_map.py::test_hilight_parse.
    h.check("ComputerHilight_ParseIds", setup=lambda e: (e.alloc(_hilight(ids)),))
