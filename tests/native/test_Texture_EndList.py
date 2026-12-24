"""Dedicated differential test for Texture_EndList (US retail VA 0x004B25F0).

Retail:
```
A1 A4 6F 54 00        mov eax,[0x00546FA4]        TMU index
8B 04 85 84 4E A9 00  mov eax,[eax*4+0x00A94E84]  handler table, 4-byte stride
85 C0                 test eax,eax
74 05                 je   0x4B2605
6A 00                 push 0                    one cdecl argument
FF D0                 call eax
59                    pop ecx
C3                    ret
```

The table stride is 4 bytes, not the decompiler's `(CodePointer *)` 8; the body reads
the 32-bit slot through `igi_guest_code_pointer`. A non-null slot calls the handler with
argument 0 -- here a real active native, `AppContext_SetActive` (0x0048F140), whose
sign-extended store of 0 into 0x005C8BFC proves the call -- and a null slot calls nothing.
"""
from __future__ import annotations

import struct

INDEX_ADDRESS = 0x00546FA4
HANDLER_TABLE = 0x00A94E84
SET_ACTIVE = 0x0048F140
FLAG_ADDRESS = 0x005C8BFC
CALLBACK_ADDRESS = 0x005C8C18
CONTEXT_ADDRESS = 0x005C8C1C
SENTINEL = 0xA5A5A5A5


def test_Texture_EndList(h) -> None:
    # Path 1: a populated slot calls the handler with argument 0.
    index = 5
    slot = HANDLER_TABLE + index * 4
    h.check(
        "Texture_EndList",
        [],
        mem={
            INDEX_ADDRESS: struct.pack("<I", index),
            slot: struct.pack("<I", SET_ACTIVE),
            FLAG_ADDRESS: struct.pack("<I", SENTINEL),
            CALLBACK_ADDRESS: struct.pack("<I", 0),
            CONTEXT_ADDRESS: struct.pack("<I", 0),
        },
        watch={FLAG_ADDRESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(FLAG_ADDRESS, 4))[0]
    assert stored == 0, f"the handler received argument 0 and stored {stored:#x}"

    # Path 2: a null slot calls nothing and the flag keeps its sentinel.
    slot_null = HANDLER_TABLE + 7 * 4
    h.check(
        "Texture_EndList",
        [],
        mem={
            INDEX_ADDRESS: struct.pack("<I", 7),
            slot_null: struct.pack("<I", 0),
            FLAG_ADDRESS: struct.pack("<I", SENTINEL),
            CALLBACK_ADDRESS: struct.pack("<I", 0),
            CONTEXT_ADDRESS: struct.pack("<I", 0),
        },
        watch={FLAG_ADDRESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(FLAG_ADDRESS, 4))[0]
    assert stored == SENTINEL, f"a null handler must not call; flag became {stored:#x}"
