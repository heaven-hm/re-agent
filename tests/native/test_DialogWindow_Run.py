"""Dedicated differential test for DialogWindow_Run (US retail VA 0x00419C90).

Retail:
```
E8 BB AB 00 00     call MenuWindow_GetType
8B 4C 24 04        mov  ecx,[esp+4]            the dialog window
25 FF FF 00 00     and  eax,0xffff
51                 push ecx                   the one cdecl argument
8B 04 85 E0 70 A9 00  mov eax,[eax*4+0xA970E0]  the event-1 handler table
FF D0              call eax
59                 pop  ecx
C3                 ret
```

The event-1 table slot is seeded with the real active native AppContext_SethWnd
(0x0048F0E0), which stores the full argument at 0x005C8BC4; the witness proves the
call and the window argument.
"""
from __future__ import annotations

import struct

MENU_WINDOW_TYPE_GLOBAL = 0x0053B90C
EVENT_ONE_TABLE = 0x00A970E0
TYPE_INDEX = 4
SLOT_ADDRESS = EVENT_ONE_TABLE + TYPE_INDEX * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0


def test_DialogWindow_Run(h) -> None:
    addresses = {}

    def setup(harness):
        window = harness.alloc(bytes([0x33]) * 0x40)
        addresses["window"] = window
        return [window]

    h.check(
        "DialogWindow_Run",
        setup=setup,
        mem={
            MENU_WINDOW_TYPE_GLOBAL: struct.pack("<I", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", 0),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == addresses["window"], (
        f"the handler must receive the dialog window {addresses['window']:#x}; witness {stored:#x}"
    )
