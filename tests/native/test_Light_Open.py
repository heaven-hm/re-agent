"""Dedicated differential test for Light_Open (US retail VA 0x004DA880).

Retail is four pushes and one call:

```
6A 04            push 4
6A 03            push 3
6A 28            push 0x28
68 E0 41 B0 00   push 0x00B041E0
E8 70 62 FD FF   call 0x004B0B00   (Pool_Init)
83 C4 10         add  esp, 0x10
C3               ret
```

The body passed `&globalData_00b041e0` (the address of a global) instead of the
guest address. Pool_Init stores two heap pointers at offsets 0 and 4: those come
from each side's own allocator (the C11 path allocates in the native guest heap,
the retail path through the stubbed HeapAlloc) and are normalised out; the
deterministic header words (used count, capacity, element stride, element size)
are compared over the full 0x18 bytes from offset 8.
"""
from __future__ import annotations

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

POOL = 0x00B041E0


def test_Light_Open_initialises_the_light_pool(h) -> None:
    h.check(
        "Light_Open",
        mem={POOL + 8: bytes(0x20)},
        watch={POOL + 8: 0x18},
        import_stubs=HEAP_IMPORT_STUBS,
    )
