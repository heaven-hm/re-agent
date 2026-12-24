"""Dedicated differential test for Stream_Init (retail VA 0x00495A60).

Retail is:

```
8A 0D E9 40 68 00   mov  cl,[0x006840E9]
33 C0               xor  eax,eax
3A C8               cmp  cl,al
A2 B4 A1 5C 00      mov  [0x005CA1B4],al
74 11               je   0x00495A82
A3 94 A1 5C 00      mov  [0x005CA194],eax
A3 90 A1 5C 00      mov  [0x005CA190],eax
C6 05 B4 A1 5C 00 01 mov  byte ptr [0x005CA1B4],1
C3                  ret
```

The branch is on `globalData_006840e9 != 0`: zero stores `0` into `0x005CA1B4` and leaves
the two dwords untouched; any non-zero byte clears both dwords and stores `1`. The cases
seed nonzero sentinels in the two dwords so a missing store is observable, and sweep the
zero and two non-zero byte values.
"""
from __future__ import annotations

import struct

FLAG = 0x006840E9
DW_A = 0x005CA194
DW_B = 0x005CA190
OUT = 0x005CA1B4

SENTINEL_A = 0x11111111
SENTINEL_B = 0x22222222


def _check(h, flag: int) -> None:
    h.check(
        "Stream_Init",
        mem={
            FLAG: bytes([flag]),
            DW_A: struct.pack("<I", SENTINEL_A),
            DW_B: struct.pack("<I", SENTINEL_B),
            OUT: b"\x7f",
        },
        watch={FLAG: 1, DW_A: 4, DW_B: 4, OUT: 1},
    )
    a = struct.unpack("<I", h.emu.read(DW_A, 4))[0]
    b = struct.unpack("<I", h.emu.read(DW_B, 4))[0]
    out = h.emu.read(OUT, 1)[0]
    if flag == 0:
        assert (a, b) == (SENTINEL_A, SENTINEL_B), f"zero flag must leave the dwords alone, got {a:#x}/{b:#x}"
        assert out == 0, f"zero flag stores 0, got {out:#x}"
    else:
        assert (a, b) == (0, 0), f"non-zero flag clears the dwords, got {a:#x}/{b:#x}"
        assert out == 1, f"non-zero flag stores 1, got {out:#x}"


def test_Stream_Init_zero_flag(h) -> None:
    _check(h, 0)


def test_Stream_Init_one_flag(h) -> None:
    _check(h, 1)


def test_Stream_Init_high_byte_flag(h) -> None:
    """The byte is tested against zero, not against one: 0xFF takes the same branch."""
    _check(h, 0xFF)
