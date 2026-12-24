"""Dedicated differential test for DialogWindow_Create (US retail VA 0x00419BE0).

Retail:
```
56                 push esi
E8 6A AC 00 00     call MenuWindow_GetType
8B 4C 24 0C        mov  ecx,[esp+0xc]          arg2
8B 74 24 08        mov  esi,[esp+8]            the window
25 FF FF 00 00     and  eax,0xffff
51                 push ecx
56                 push esi
8B 04 85 E0 6A A9 00  mov eax,[eax*4+0xA96AE0]
FF D0              call eax
83 C4 08           add  esp,8
B8 01 00 00 00     mov  eax,1
33 C9              xor  ecx,ecx
89 46 3C           mov  [esi+0x3c],eax
89 46 40           mov  [esi+0x40],eax
88 4E 58           mov  byte ptr [esi+0x58],cl
89 4E 54           mov  [esi+0x54],ecx
88 46 59           mov  byte ptr [esi+0x59],al
5E                 pop  esi
C3                 ret
```

The slot is seeded with AppContext_SetActiveCallback (0x0048F180); its recorded
arguments at 0x005C8C18/0x005C8C1C prove the (window, argument) call, and the test
also asserts every field written after the call.
"""
from __future__ import annotations

import struct

MENU_WINDOW_TYPE_GLOBAL = 0x0053B90C
HANDLER_TABLE = 0x00A96AE0
TYPE_INDEX = 9
SLOT_ADDRESS = HANDLER_TABLE + TYPE_INDEX * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def test_DialogWindow_Create(h) -> None:
    addresses = {}

    def setup(harness):
        window = harness.alloc(bytes([0xAA]) * 0x60)
        addresses["window"] = window
        return [window, ARGUMENT]

    h.check(
        "DialogWindow_Create",
        setup=setup,
        mem={
            MENU_WINDOW_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == addresses["window"], f"arg1 must be the window; got {seen_first:#x}"
    assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
    window = addresses["window"]
    assert struct.unpack("<I", h.emu.read(window + 0x3C, 4))[0] == 1
    assert struct.unpack("<I", h.emu.read(window + 0x40, 4))[0] == 1
    assert h.emu.read(window + 0x58, 1) == b"\x00"
    assert struct.unpack("<I", h.emu.read(window + 0x54, 4))[0] == 0
    assert h.emu.read(window + 0x59, 1) == b"\x01"
