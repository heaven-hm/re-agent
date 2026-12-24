"""Dedicated differential test for SplineObjWaypoint_CollLines (US retail VA 0x005030F0).

Retail:
```
56                 push esi
8B 74 24 08        mov  esi,[esp+8]            the waypoint
8B 46 14           mov  eax,[esi+0x14]         the owning spline object
8A 48 4D           mov  cl,byte ptr [eax+0x4d]  collide flag
84 C9              test cl,cl
74 1C              je   return                no collide: no call
E8 8C 17 FC FF     call RigidDynCubeObj_GetType
8B 4C 24 0C        mov  ecx,[esp+0xc]          arg2
25 FF FF 00 00     and  eax,0xffff
51                 push ecx
56                 push esi                   arg1 = the waypoint
8B 04 85 E0 A0 A9 00  mov eax,[eax*4+0x00A9A0E0]  the event-9 handler table
FF D0              call eax
83 C4 08           add  esp,8
5E                 pop  esi
C3                 ret
```

Two paths: collide set -> the handler must receive (waypoint, argument), proven by
AppContext_SetActiveCallback's recorded arguments at 0x005C8C18/0x005C8C1C; collide
clear -> nothing is called and the recorded witnesses stay at the sentinel.
"""
from __future__ import annotations

import struct

RIGID_DYN_CUBE_TYPE_GLOBAL = 0x00547F42
HANDLER_TABLE = 0x00A9A0E0
TYPE_INDEX = 16
SLOT_ADDRESS = HANDLER_TABLE + TYPE_INDEX * 4
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SET_ACTIVE_CALLBACK = 0x0048F180
SENTINEL = 0x0BADF00D
ARGUMENT = 0x00C0FFEE


def _run_case(h, collide, expect_call):
    addresses = {}

    def setup(harness):
        owner = harness.alloc(bytes(0x60))
        harness.write(owner + 0x4D, bytes([collide]))
        waypoint_buffer = bytearray(0x40)
        struct.pack_into("<I", waypoint_buffer, 0x14, owner)
        waypoint = harness.alloc(bytes(waypoint_buffer))
        addresses["waypoint"] = waypoint
        return [waypoint, ARGUMENT]

    h.check(
        "SplineObjWaypoint_CollLines",
        setup=setup,
        mem={
            RIGID_DYN_CUBE_TYPE_GLOBAL: struct.pack("<H", TYPE_INDEX),
            SLOT_ADDRESS: struct.pack("<I", SET_ACTIVE_CALLBACK),
            RECORDED_FIRST: struct.pack("<I", SENTINEL),
            RECORDED_SECOND: struct.pack("<I", SENTINEL),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    if expect_call:
        assert seen_first == addresses["waypoint"], f"arg1 must be the waypoint; got {seen_first:#x}"
        assert seen_second == ARGUMENT, f"arg2 must be the argument; got {seen_second:#x}"
    else:
        assert seen_first == SENTINEL, "no call expected; first argument was recorded"
        assert seen_second == SENTINEL, "no call expected; second argument was recorded"


def test_SplineObjWaypoint_CollLines_calls_the_handler_when_collide_is_set(h) -> None:
    _run_case(h, collide=1, expect_call=True)


def test_SplineObjWaypoint_CollLines_skips_the_handler_when_collide_is_clear(h) -> None:
    _run_case(h, collide=0, expect_call=False)
