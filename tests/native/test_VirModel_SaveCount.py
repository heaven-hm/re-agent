"""Dedicated differential test for VirModel_SaveCount (retail VA 0x004CEF30).

Retail is a straight-line dword copy:

```
A1 EC ED A4 00      mov  eax,[0x00A4EDEC]
A3 F0 ED A4 00      mov  [0x00A4EDF0],eax
C3                  ret
```

The source is left untouched and the destination holds a full 32-bit copy, so the
cases sweep zero, a value with a distinct top byte, and the sign bit. A narrower
copy would disagree on the upper bytes in the compared window.
"""
from __future__ import annotations

import struct

SOURCE = 0x00A4EDEC
DESTINATION = 0x00A4EDF0
VALUES = (0, 0x12345678, 0x80000000, 0xFFFFFFFF)


def test_VirModel_SaveCount(h) -> None:
    for value in VALUES:
        h.check(
            "VirModel_SaveCount",
            mem={
                SOURCE: struct.pack("<I", value),
                DESTINATION: struct.pack("<I", 0xA5A5A5A5),
            },
            watch={SOURCE: 4, DESTINATION: 4},
        )
        source = struct.unpack("<I", h.emu.read(SOURCE, 4))[0]
        destination = struct.unpack("<I", h.emu.read(DESTINATION, 4))[0]
        assert source == value, f"value={value:#x}: source changed to {source:#x}"
        assert destination == value, f"value={value:#x}: destination={destination:#x}"
