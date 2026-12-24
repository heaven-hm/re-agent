"""Dedicated differential test for Car_GetFrame (US retail VA 0x0042FC00).

Retail:
```
56                 push esi
8B 74 24 08        mov  esi,[esp+8]            the car
33 C0              xor  eax,eax
56                 push esi                   the one cdecl argument
66 8B 46 1C        mov  ax,[esi+0x1c]          the car type
FF 14 85 E0 70 A9 00  call dword ptr [eax*4+0xA970E0]  the event-1 handler
8B 44 24 10        mov  eax,[esp+0x10]         the output triple
8D 4E 20           lea  ecx,[esi+0x20]         &first frame
8D 96 08 07 00 00  lea  edx,[esi+0x708]       &third frame
83 C4 04           add  esp,4
81 C6 DC 06 00 00  add  esi,0x6dc             &second frame
89 08              mov  [eax],ecx
89 70 04           mov  [eax+4],esi
89 50 08           mov  [eax+8],edx
5E                 pop  esi
C3                 ret
```

The slot is seeded with the real active native AppContext_SethWnd (0x0048F0E0), whose
witness at 0x005C8BC4 proves the car argument; the test also asserts all three frame
pointers the function writes.
"""
from __future__ import annotations

import struct

EVENT_ONE_TABLE = 0x00A970E0
TYPE_INDEX = 12
SLOT_ADDRESS = EVENT_ONE_TABLE + TYPE_INDEX * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0


def test_Car_GetFrame(h) -> None:
    addresses = {}

    def setup(harness):
        car_buffer = bytearray(0x800)
        struct.pack_into("<H", car_buffer, 0x1C, TYPE_INDEX)
        car = harness.alloc(bytes(car_buffer))
        out = harness.alloc(bytes(12))
        addresses["car"] = car
        addresses["out"] = out
        return [car, out]

    h.check(
        "Car_GetFrame",
        setup=setup,
        mem={
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", 0),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    car = addresses["car"]
    assert stored == car, f"handler must receive the car {car:#x}; witness {stored:#x}"
    expected = (car + 0x20, car + 0x6DC, car + 0x708)
    got = struct.unpack("<III", h.emu.read(addresses["out"], 12))
    assert got == expected, f"frame pointers {got} != {expected}"
