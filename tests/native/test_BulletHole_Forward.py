"""Dedicated differential test for BulletHole_Forward (US retail VA 0x0047D060).

Retail:
```
8B 44 24 04        mov  eax,[esp+4]            the bullet-hole task
8B 88 30 E1 00 00  mov  ecx,[eax+0xe130]       the target object
85 C9              test ecx,ecx
74 32              je   return                no target: no call
56                 push esi
8B F1              mov  esi,ecx
E8 6A C7 05 00     call QObj_GetEvent
25 FF 00 00 00     and  eax,0xff
33 C9              xor  ecx,ecx
66 8B 4E 1C        mov  cx,[esi+0x1c]         the target type
8D 04 40           lea  eax,[eax+eax*2]        event * 3
C1 E0 07           shl  eax,7                 event * 0x180
03 C1              add  eax,ecx
8B 04 85 E0 6A A9 00  mov eax,[eax*4+0xA96AE0]
85 C0              test eax,eax
74 0B              je   return                no handler: no call
8B 54 24 0C        mov  edx,[esp+0xc]          arg2
52                 push edx
56                 push esi                   arg1 = the target object
FF D0              call eax
83 C4 08           add  esp,8
5E                 pop  esi
C3                 ret
```

Three paths: a seeded AppContext_SetActiveCallback (0x0048F180) records the
(target object, argument) call at 0x005C8C18/0x005C8C1C; a null target and an empty
slot each call nothing.
"""
from __future__ import annotations

import struct

QOBJ_EVENT_GLOBAL = 0x0054863A
HANDLER_TABLE = 0x00A96AE0
EVENT_INDEX = 9
TYPE_INDEX = 15
SLOT_ADDRESS = HANDLER_TABLE + (EVENT_INDEX * 0x180 + TYPE_INDEX) * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
TARGET_OFFSET = 0xE130
TASK_ADDRESS = 0x0A000000
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def _run_case(h, handler, target_present, expect_call):
    addresses = {}
    mem = {
        QOBJ_EVENT_GLOBAL: struct.pack("<B", EVENT_INDEX),
        SLOT_ADDRESS: struct.pack("<I", handler),
        RECORDED_FIRST: struct.pack("<I", SENTINEL),
        RECORDED_SECOND: struct.pack("<I", SENTINEL),
    }

    def setup(harness):
        target = 0
        if target_present:
            target_buffer = bytearray(0x40)
            struct.pack_into("<H", target_buffer, 0x1C, TYPE_INDEX)
            target = harness.alloc(bytes(target_buffer))
        mem[TASK_ADDRESS + TARGET_OFFSET] = struct.pack("<I", target)
        addresses["target"] = target
        return [TASK_ADDRESS, ARGUMENT]

    h.check(
        "BulletHole_Forward",
        setup=setup,
        mem=mem,
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    if expect_call:
        assert seen_first == addresses["target"], f"arg1 must be the target; got {seen_first:#x}"
        assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"


def test_BulletHole_Forward_calls_the_target_handler(h) -> None:
    _run_case(h, SET_ACTIVE_CALLBACK, target_present=True, expect_call=True)


def test_BulletHole_Forward_skips_a_null_target(h) -> None:
    _run_case(h, SET_ACTIVE_CALLBACK, target_present=False, expect_call=False)


def test_BulletHole_Forward_skips_an_empty_slot(h) -> None:
    _run_case(h, 0, target_present=True, expect_call=False)
