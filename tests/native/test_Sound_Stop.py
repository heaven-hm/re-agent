"""Dedicated differential test for Sound_Stop (US retail VA 0x004E6C00).

Retail:
```
E8 2B FB FF FF     call Sound_GetStopEvent
8B 4C 24 04        mov  ecx,[esp+4]            the sound task
8D 04 40           lea  eax,[eax+eax*2]        event * 3
33 D2              xor  edx,edx
66 8B 51 1C        mov  dx,[ecx+0x1c]         the task type
C1 E0 07           shl  eax,7                 event * 0x180
03 C2              add  eax,edx               event * 0x180 + type
8B 04 85 E0 6A A9 00  mov eax,[eax*4+0xA96AE0]  the handler table slot
85 C0              test eax,eax
74 04              je   0x4E6C26              no handler: eax is 0
51                 push ecx                   the one cdecl argument
FF D0              call eax
59                 pop  ecx
C3                 ret                       eax is the handler's return value
```

Two paths: a seeded handler (AppContext_SethWnd, 0x0048F0E0, stores the full argument
at 0x005C8BC4 and returns it) proves both the call and the returned eax; an empty slot
must not call and must return 0.
"""
from __future__ import annotations

import struct

STOP_EVENT_GLOBAL = 0x0054881C
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 6
TYPE_INDEX = 13
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
WITNESS = 0x005C8BC4
SET_WND = 0x0048F0E0
SENTINEL = 0x0BADF00D


def test_Sound_Stop_calls_the_seeded_handler_and_returns_its_value(h) -> None:
    addresses = {}

    def setup(harness):
        buffer = bytearray(0x40)
        struct.pack_into("<H", buffer, 0x1C, TYPE_INDEX)
        task = harness.alloc(bytes(buffer))
        addresses["task"] = task
        return [task]

    result = h.check(
        "Sound_Stop",
        setup=setup,
        mem={
            STOP_EVENT_GLOBAL: struct.pack("<I", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_WND),
            WITNESS: struct.pack("<I", SENTINEL),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == addresses["task"], f"handler must receive the task; witness {stored:#x}"
    assert result.eax == addresses["task"], (
        f"Sound_Stop returns the handler's eax ({addresses['task']:#x}); got {result.eax:#x}"
    )


def test_Sound_Stop_skips_an_empty_handler_slot(h) -> None:
    def setup(harness):
        buffer = bytearray(0x40)
        struct.pack_into("<H", buffer, 0x1C, TYPE_INDEX)
        task = harness.alloc(bytes(buffer))
        return [task]

    result = h.check(
        "Sound_Stop",
        setup=setup,
        mem={
            STOP_EVENT_GLOBAL: struct.pack("<I", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", 0),
            WITNESS: struct.pack("<I", SENTINEL),
        },
        watch={WITNESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS, 4))[0]
    assert stored == SENTINEL, "an empty slot must not call; witness changed"
    assert result.eax == 0, f"an empty slot returns 0; got {result.eax:#x}"
