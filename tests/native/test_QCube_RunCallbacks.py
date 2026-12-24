"""Dedicated differential test for QCube_RunCallbacks (US retail VA 0x004D14A0).

Retail:
```
56              push esi
8B 74 24 08     mov esi,[esp+8]        first node
85 F6           test esi,esi
74 13           je   0x4D14BC
57              push edi
8B 7C 24 10     mov edi,[esp+0x10]     the argument passed to every callback
57              push edi                one cdecl argument
FF 56 04        call dword ptr [esi+4]  the callback stored at node+4
8B 36           mov esi,[esi]           next node
83 C4 04        add esp,4
85 F6           test esi,esi
75 F3           jne  0x4D14AE
5F              pop edi
5E              pop esi
C3              ret
```

The callback is a real active native, `AppContext_SetActive` (0x0048F140): the value
0x80 passed as `dataPtr` is stored sign-extended into 0x005C8BFC, which proves both the
call and the argument. A null list calls nothing and leaves the flag at its sentinel.
"""
from __future__ import annotations

import struct

NODE_STRIDE = 0x10
SET_ACTIVE = 0x0048F140
FLAG_ADDRESS = 0x005C8BFC
CALLBACK_ADDRESS = 0x005C8C18
CONTEXT_ADDRESS = 0x005C8C1C
SENTINEL = 0xA5A5A5A5
ARGUMENT = 0x80


def test_QCube_RunCallbacks(h) -> None:
    addresses = {}

    def setup(harness):
        first = harness.alloc(bytes(0x20))
        second = first + NODE_STRIDE
        buffer = bytearray(0x20)
        struct.pack_into("<I", buffer, 0, second)           # first->next
        struct.pack_into("<I", buffer, 4, SET_ACTIVE)       # first callback
        struct.pack_into("<I", buffer, NODE_STRIDE, 0)      # second->next
        struct.pack_into("<I", buffer, NODE_STRIDE + 4, SET_ACTIVE)
        harness.write(first, bytes(buffer))
        addresses["first"] = first
        return [first, ARGUMENT]

    h.check(
        "QCube_RunCallbacks",
        setup=setup,
        mem={
            FLAG_ADDRESS: struct.pack("<I", SENTINEL),
            CALLBACK_ADDRESS: struct.pack("<I", 0),
            CONTEXT_ADDRESS: struct.pack("<I", 0),
        },
        watch={FLAG_ADDRESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(FLAG_ADDRESS, 4))[0]
    assert stored == 0xFFFFFF80, f"the callback received 0x80 and stored {stored:#x}"

    # A null list calls nothing.
    h.check(
        "QCube_RunCallbacks",
        [0, ARGUMENT],
        mem={
            FLAG_ADDRESS: struct.pack("<I", SENTINEL),
            CALLBACK_ADDRESS: struct.pack("<I", 0),
            CONTEXT_ADDRESS: struct.pack("<I", 0),
        },
        watch={FLAG_ADDRESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(FLAG_ADDRESS, 4))[0]
    assert stored == SENTINEL, f"a null list must not call; flag became {stored:#x}"
