"""Dedicated differential test for StationaryGun_Event14 (US retail VA 0x00474F30).

Retail:
```
8B 44 24 08        mov  eax,[esp+8]            the output triple
33 C9              xor  ecx,ecx
89 48 08           mov  [eax+8],ecx
89 48 04           mov  [eax+4],ecx
89 08              mov  [eax],ecx              out[0..2] = 0
8B 44 24 04        mov  eax,[esp+4]            the stationary gun
50                 push eax                   the one cdecl argument
66 8B 48 1C        mov  cx,[eax+0x1c]          the type
FF 14 8D E0 70 A9 00  call dword ptr [ecx*4+0xA970E0]  the event-1 handler
59                 pop  ecx
C3                 ret
```

The slot is seeded with the real active native AppContext_SethWnd (0x0048F0E0), which
stores the full argument at 0x005C8BC4; the test also asserts the zeroed output triple.
"""
from __future__ import annotations

import struct

EVENT_ONE_TABLE = 0x00A970E0
TYPE_INDEX = 10
SLOT_ADDRESS = EVENT_ONE_TABLE + TYPE_INDEX * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0
SENTINEL = 0xA5A5A5A5


def test_StationaryGun_Event14(h) -> None:
    addresses = {}

    def setup(harness):
        object_buffer = bytearray(0x40)
        struct.pack_into("<H", object_buffer, 0x1C, TYPE_INDEX)
        stat_gun = harness.alloc(bytes(object_buffer))
        out = harness.alloc(struct.pack("<III", SENTINEL, SENTINEL, SENTINEL))
        addresses["stat_gun"] = stat_gun
        addresses["out"] = out
        return [stat_gun, out]

    h.check(
        "StationaryGun_Event14",
        setup=setup,
        mem={
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", 0),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == addresses["stat_gun"], (
        f"handler must receive the object {addresses['stat_gun']:#x}; witness {stored:#x}"
    )
    triple = struct.unpack("<III", h.emu.read(addresses["out"], 12))
    assert triple == (0, 0, 0), f"the output triple must be zeroed; got {triple}"
