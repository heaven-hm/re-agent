"""Dedicated differential test for Gun_Delete (US retail VA 0x004754A0).

Retail:
```
E8 4B 27 00 00     call Gun_GetType
8B 4C 24 04        mov  ecx,[esp+4]            the gun
25 FF FF 00 00     and  eax,0xffff
51                 push ecx                   the one cdecl argument
8B 04 85 E0 76 A9 00  mov eax,[eax*4+0xA976E0]  the event-2 handler table
FF D0              call eax
59                 pop  ecx
C3                 ret
```

The event-2 slot is seeded with the real active native AppContext_SethWnd (0x0048F0E0),
which stores the full argument at 0x005C8BC4; the witness proves the call and the
group address it received.
"""
from __future__ import annotations

import struct

GUN_TYPE_ADDRESS = 0x005BE3C6
EVENT_TWO_TABLE = 0x00A976E0
TYPE_INDEX = 6
SLOT_ADDRESS = EVENT_TWO_TABLE + TYPE_INDEX * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0


def test_Gun_Delete(h) -> None:
    addresses = {}

    def setup(harness):
        group = harness.alloc(bytes([0x55]) * 0x40)
        addresses["group"] = group
        return [group]

    h.check(
        "Gun_Delete",
        setup=setup,
        mem={
            GUN_TYPE_ADDRESS: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", 0),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == addresses["group"], (
        f"the handler must receive the gun group {addresses['group']:#x}; witness {stored:#x}"
    )
