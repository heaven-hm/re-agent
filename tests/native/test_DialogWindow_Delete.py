"""Dedicated differential test for DialogWindow_Delete (US retail VA 0x00419C20).

Retail:
```
E8 FB 75 0D 00     call Level_GetDeactivateEvent
8D 0C 40           lea  ecx,[eax+eax*2]        event * 3
8B 44 24 04        mov  eax,[esp+4]            the dialog window
33 D2              xor  edx,edx
50                 push eax                   the one cdecl argument
66 8B 50 1C        mov  dx,[eax+0x1c]         the window type
C1 E1 07           shl  ecx,7                 event * 0x180
03 CA              add  ecx,edx               event * 0x180 + type
8B 0C 8D E0 6A A9 00  mov ecx,[ecx*4+0xA96AE0] the handler table slot
FF D1              call ecx
59                 pop  ecx
C3                 ret
```

The slot is seeded with the real active native AppContext_SethWnd (0x0048F0E0), which
stores the full 32-bit argument at 0x005C8BC4 and returns it -- the witness proves the
call ran and that it received the dialog window address.
"""
from __future__ import annotations

import struct

DEACTIVATE_EVENT_GLOBAL = 0x0054DDAC
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 7
TYPE_INDEX = 9
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0


def test_DialogWindow_Delete(h) -> None:
    addresses = {}

    def setup(harness):
        buffer = bytearray(0x40)
        struct.pack_into("<H", buffer, 0x1C, TYPE_INDEX)
        window = harness.alloc(bytes(buffer))
        addresses["window"] = window
        return [window]

    h.check(
        "DialogWindow_Delete",
        setup=setup,
        mem={
            DEACTIVATE_EVENT_GLOBAL: struct.pack("<I", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", 0),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == addresses["window"], (
        f"the handler must receive the dialog window {addresses['window']:#x}; witness {stored:#x}"
    )
