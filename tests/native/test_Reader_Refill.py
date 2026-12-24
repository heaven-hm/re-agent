"""Dedicated differential test for Reader_Refill (US retail VA 0x004BF1E0).

Retail:
```
8B 44 24 04     mov eax,[esp+4]          the Reader
50              push eax                 one cdecl argument
FF 50 18        call dword ptr [eax+0x18]  the refill handler stored in the Reader
83 C4 04        add esp,4
C3              ret                     eax is the handler's return value
```

The handler is a real active native (`TaskRef_Hash`, 0x004EE960, `key % 0xFB`), so
its return value proves both that the call happened and that it received the Reader
address, and is what Reader_Refill returns (retail has no `xor eax,eax` on this path).
"""
from __future__ import annotations

import struct

HANDLER_OFFSET = 0x18
TASKREF_HASH = 0x004EE960
HASH_BUCKETS = 0xFB
SENTINEL = 0x3C


def test_Reader_Refill(h) -> None:
    addresses = {}

    def setup(harness):
        buffer = bytearray(bytes([SENTINEL]) * 0x40)
        struct.pack_into("<I", buffer, HANDLER_OFFSET, TASKREF_HASH)
        reader = harness.alloc(bytes(buffer))
        addresses["reader"] = reader
        return [reader]

    result = h.check("Reader_Refill", setup=setup)
    expected = addresses["reader"] % HASH_BUCKETS
    assert result.eax == expected, (
        f"eax={result.eax:#x}; TaskRef_Hash({addresses['reader']:#x}) is {expected:#x}"
    )
    # The Reader itself is unchanged; only the handler's return is observed.
    for off in range(0, 0x40):
        if HANDLER_OFFSET <= off < HANDLER_OFFSET + 4:
            continue
        assert h.emu.read(addresses["reader"] + off, 1) == bytes([SENTINEL])
