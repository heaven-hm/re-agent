"""Dedicated differential test for InputPort_ResetUnused (retail VA 0x004ED000).

Retail is a single dword store and a return:

```
C7 05 98 EF A5 00 00 00 00 00   mov dword ptr [0x00A5EF98],0
C3                              ret
```

The global is seeded with a non-zero sentinel so a store of the wrong width or address
cannot pass, and the watched word must read back zero.
"""
from __future__ import annotations

import struct

GLOBAL_ADDR = 0x00A5EF98
SENTINEL = 0xDEADBEEF


def test_InputPort_ResetUnused(h) -> None:
    h.check(
        "InputPort_ResetUnused",
        mem={GLOBAL_ADDR: struct.pack("<I", SENTINEL)},
        watch={GLOBAL_ADDR: 4},
    )
    stored = struct.unpack("<I", h.emu.read(GLOBAL_ADDR, 4))[0]
    assert stored == 0, f"global={stored:#x}, expected 0"
