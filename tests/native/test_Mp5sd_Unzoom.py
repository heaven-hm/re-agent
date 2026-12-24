"""Dedicated differential test for Mp5sd_Unzoom (US retail VA 0x00473990).

Retail:
```
56                 push esi
8B 74 24 08        mov  esi,[esp+8]            the zoom gun
57                 push edi
C7 86 B0 01 00 00 00 00 00 00  mov dword ptr [esi+0x1b0],0
E8 4B 42 00 00     call Gun_GetType
66 8B F8           mov  di,ax
81 E7 FF FF 00 00  and  edi,0xffff
E8 7D E6 07 00     call Weapon_GetDeselectEvent
8D 04 40           lea  eax,[eax+eax*2]        deselect * 3
56                 push esi                   the one cdecl argument
C1 E0 07           shl  eax,7                 deselect * 0x180
03 F8              add  edi,eax
8B 04 BD E0 6A A9 00  mov eax,[edi*4+0xA96AE0]
FF D0              call eax
83 C4 04           add  esp,4
5F                 pop  edi
5E                 pop  esi
C3                 ret
```

The slot is seeded with the real active native AppContext_SethWnd (0x0048F0E0); its
witness proves the call and the gun argument, and the test also asserts the cleared
0x1b0 field.
"""
from __future__ import annotations

import struct

GUN_TYPE_GLOBAL = 0x005BE3C6
DESELECT_EVENT_GLOBAL = 0x00A76C04
HANDLER_TABLE = 0x00A96AE0
TYPE_INDEX = 6
EVENT_INDEX = 2
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0
SENTINEL = 0x0BADF00D


def test_Mp5sd_Unzoom(h) -> None:
    addresses = {}

    def setup(harness):
        gun_buffer = bytearray(0x200)
        struct.pack_into("<I", gun_buffer, 0x1B0, SENTINEL)
        zoom_gun = harness.alloc(bytes(gun_buffer))
        addresses["zoom_gun"] = zoom_gun
        return [zoom_gun]

    h.check(
        "Mp5sd_Unzoom",
        setup=setup,
        mem={
            GUN_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            DESELECT_EVENT_GLOBAL: struct.pack("<I", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", 0),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == addresses["zoom_gun"], (
        f"handler must receive the gun {addresses['zoom_gun']:#x}; witness {stored:#x}"
    )
    cleared = struct.unpack("<I", h.emu.read(addresses["zoom_gun"] + 0x1B0, 4))[0]
    assert cleared == 0, f"the 0x1b0 field must be cleared; got {cleared:#x}"
