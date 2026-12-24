"""Dedicated differential test for TypeWriterBox_Create (US retail VA 0x0041A370).

Retail:
```
56                 push esi
E8 DA A4 00 00     call MenuWindow_GetType
8B 4C 24 0C        mov  ecx,[esp+0xc]          arg2
8B 74 24 08        mov  esi,[esp+8]            the typewriter box
25 FF FF 00 00     and  eax,0xffff
51                 push ecx
56                 push esi
8B 04 85 E0 6A A9 00  mov eax,[eax*4+0xA96AE0]
FF D0              call eax
B8 64 00 00 00     mov  eax,0x64
33 D2              xor  edx,edx
89 46 28           mov  [esi+0x28],eax
89 46 2C           mov  [esi+0x2c],eax
B8 01 00 00 00     mov  eax,1
83 C4 08           add  esp,8
89 46 3C           mov  [esi+0x3c],eax
89 46 40           mov  [esi+0x40],eax
89 56 78           mov  [esi+0x78],edx
89 56 7C           mov  [esi+0x7c],edx
89 96 80 00 00 00  mov  [esi+0x80],edx
89 96 84 00 00 00  mov  [esi+0x84],edx
89 56 54           mov  [esi+0x54],edx
5E                 pop  esi
C3                 ret
```

The slot is seeded with AppContext_SetActiveCallback (0x0048F180); its recorded
arguments at 0x005C8C18/0x005C8C1C prove the (box, argument) call, and every field
written after the call is asserted.
"""
from __future__ import annotations

import struct

MENU_WINDOW_TYPE_GLOBAL = 0x0053B90C
HANDLER_TABLE = 0x00A96AE0
TYPE_INDEX = 12
SLOT_ADDRESS = HANDLER_TABLE + TYPE_INDEX * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def test_TypeWriterBox_Create(h) -> None:
    addresses = {}

    def setup(harness):
        box = harness.alloc(bytes([0xAA]) * 0x90)
        addresses["box"] = box
        return [box, ARGUMENT]

    h.check(
        "TypeWriterBox_Create",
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
    assert seen_first == addresses["box"], f"arg1 must be the box; got {seen_first:#x}"
    assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
    box = addresses["box"]
    assert struct.unpack("<I", h.emu.read(box + 0x28, 4))[0] == 100
    assert struct.unpack("<I", h.emu.read(box + 0x2C, 4))[0] == 100
    assert struct.unpack("<I", h.emu.read(box + 0x3C, 4))[0] == 1
    assert struct.unpack("<I", h.emu.read(box + 0x40, 4))[0] == 1
    for offset in (0x78, 0x7C, 0x80, 0x84, 0x54):
        assert struct.unpack("<I", h.emu.read(box + offset, 4))[0] == 0, hex(offset)
