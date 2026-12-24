"""Dedicated differential test for CellMask_Init (US retail VA 0x004E55C0).

Retail is:

```
E8 2B C3 F1 FF   call 0x004018F0   (Task_GetRootType)
50               push eax
E8 F5 C1 F1 FF   call 0x004017C0   (TaskEvent_Alloc)
6A 00            push 0
68 E8 03 00 00   push 0x3e8
6A 04            push 4
68 E0 19 B0 00   push 0x00B019E0
A2 08 E4 A5 00   mov byte ptr [0x00A5E408], al
E8 1D B5 FC FF   call 0x004B0B00   (Pool_Init)
83 C4 14         add esp, 0x14
C3               ret
```

The body passed `&globalData_00b019e0` instead of the guest address and only the
low byte of the allocated event index is stored. The fixture seeds the root type,
an empty event table and the pool header; the pool's two heap-pointer words come
from each side's own allocator and are normalised out.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

ROOT_TYPE = 0x0054F928
EVENT_TABLE = 0x0054F930
EVENT_COUNT = 254
EVENT_STRIDE = 6
CELL_MASK_GLOBAL = 0x00A5E408
POOL = 0x00B019E0


def _fixture(h) -> None:
    mem = {
        ROOT_TYPE: struct.pack("<H", 0x0003),
        EVENT_TABLE: bytes(EVENT_COUNT * EVENT_STRIDE),
        CELL_MASK_GLOBAL: b"\xAA",
        POOL + 8: bytes(0x20),
    }
    watch = {
        EVENT_TABLE: EVENT_COUNT * EVENT_STRIDE,
        CELL_MASK_GLOBAL: 1,
        POOL + 8: 0x18,
    }
    h.check("CellMask_Init", mem=mem, watch=watch, import_stubs=HEAP_IMPORT_STUBS)


def test_CellMask_Init_allocates_the_first_event_and_opens_the_pool(h) -> None:
    _fixture(h)
