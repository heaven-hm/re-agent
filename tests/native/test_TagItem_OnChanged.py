"""Dedicated differential test for TagItem_OnChanged (US retail VA 0x004FEA60).

Retail:
```
8B 54 24 04        mov  edx,[esp+4]            the tag item
8B 4A 14           mov  ecx,[edx+0x14]         the changed object
85 C9              test ecx,ecx
74 2C              je   return                no object: no call
A1 F4 A4 A7 00     mov  eax,[0xA7A4F4]         the tag event
56                 push esi
25 FF 00 00 00     and  eax,0xff
33 F6              xor  esi,esi
66 8B 71 1C        mov  si,[ecx+0x1c]         the object type
8D 04 40           lea  eax,[eax+eax*2]        event * 3
C1 E0 07           shl  eax,7                 event * 0x180
03 C6              add  eax,esi
5E                 pop  esi
8B 04 85 E0 6A A9 00  mov eax,[eax*4+0xA96AE0]
85 C0              test eax,eax
74 07              je   return                no handler: no call
52                 push edx                   arg2 = the tag item
51                 push ecx                   arg1 = the changed object
FF D0              call eax
83 C4 08           add  esp,8
C3                 ret
```

Three paths: a seeded AppContext_SetActiveCallback (0x0048F180) records the
(changed object, tag item) call at 0x005C8C18/0x005C8C1C; a null object and an empty
slot each call nothing.
"""
from __future__ import annotations

import struct

TAG_EVENT_GLOBAL = 0x00A7A4F4
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 4
TYPE_INDEX = 16
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D


def _run_case(h, handler, object_present, expect_call):
    addresses = {}

    def setup(harness):
        changed = 0
        if object_present:
            changed_buffer = bytearray(0x40)
            struct.pack_into("<H", changed_buffer, 0x1C, TYPE_INDEX)
            changed = harness.alloc(bytes(changed_buffer))
        tag_buffer = bytearray(0x40)
        struct.pack_into("<I", tag_buffer, 0x14, changed)
        tag = harness.alloc(bytes(tag_buffer))
        addresses["changed"] = changed
        addresses["tag"] = tag
        return [tag]

    h.check(
        "TagItem_OnChanged",
        setup=setup,
        mem={
            TAG_EVENT_GLOBAL: struct.pack("<I", EVENT_INDEX),
            SLOT_ADDRESS: struct.pack("<I", handler),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    if expect_call:
        assert seen_first == addresses["changed"], f"arg1 must be the changed object; got {seen_first:#x}"
        assert seen_second == addresses["tag"], f"arg2 must be the tag item; got {seen_second:#x}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"


def test_TagItem_OnChanged_calls_the_object_handler(h) -> None:
    _run_case(h, SET_ACTIVE_CALLBACK, object_present=True, expect_call=True)


def test_TagItem_OnChanged_skips_a_null_object(h) -> None:
    _run_case(h, SET_ACTIVE_CALLBACK, object_present=False, expect_call=False)


def test_TagItem_OnChanged_skips_an_empty_slot(h) -> None:
    _run_case(h, 0, object_present=True, expect_call=False)
