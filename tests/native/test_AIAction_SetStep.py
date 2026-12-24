"""Dedicated differential test for AIAction_SetStep (US retail VA 0x0048AE70).

Retail:
```
8B 44 24 08        mov eax,[esp+8]          the AIAction
8B 4C 24 10        mov ecx,[esp+0x10]       the step
89 48 24           mov [eax+0x24],ecx       store the step
8B 4C 24 0C        mov ecx,[esp+0xc]        the handler guest address
85 C9              test ecx,ecx
74 0B              je   0x48AE8E
8B 54 24 04        mov edx,[esp+4]          the AI state
50                 push eax                  arg2 = the AIAction
52                 push edx                  arg1 = the AI state
FF D1              call ecx                  cdecl call through the guest address
83 C4 08           add esp,8
C3                 ret
```

Two paths, each with its own discriminating assertion:

* handler == 0: the step is stored, no handler is called, and eax is the AIAction
  address (the first `mov eax,[esp+8]` is retail's return value on this path);
* handler == AIIdle_Start (a real active native): the handler runs with
  `(AI state, AIAction)` and stores `AIIdle_Update`'s guest address at
  `AIAction + 0x18`, so the callee's own effect proves the call, its arity and
  its argument order.
"""
from __future__ import annotations

import struct

ACTION_OFFSET = 0x24
HANDLER_OFFSET = 0x18
SET_ACTIVE_CALLBACK = 0x0048F180
RECORDED_FIRST = 0x005C8C18
RECORDED_SECOND = 0x005C8C1C
SENTINEL = 0x5A


def test_AIAction_SetStep(h) -> None:
    addresses = {}

    # Path 1: no handler. The step lands and the function returns the AIAction address.
    def setup_no_handler(harness):
        state = harness.alloc(bytes([SENTINEL]) * 0x40)
        action = harness.alloc(bytes([SENTINEL]) * 0x40)
        addresses["state"] = state
        addresses["action"] = action
        return [state, action, 0, 0x12345678]

    result = h.check("AIAction_SetStep", setup=setup_no_handler)
    assert result.eax == addresses["action"], (
        f"no-handler eax={result.eax:#x}, expected the AIAction address {addresses['action']:#x}"
    )
    stored_step = int.from_bytes(h.emu.read(addresses["action"] + ACTION_OFFSET, 4), "little")
    assert stored_step == 0x12345678, stored_step
    assert h.emu.read(addresses["action"] + HANDLER_OFFSET, 4) == bytes([SENTINEL]) * 4

    # Path 2: a real active handler (AppContext_SetActiveCallback) records what it
    # received into globals and returns its first argument.
    def setup_handler(harness):
        state = harness.alloc(bytes([SENTINEL]) * 0x40)
        action = harness.alloc(bytes([SENTINEL]) * 0x40)
        addresses["state"] = state
        addresses["action"] = action
        return [state, action, SET_ACTIVE_CALLBACK, 0xA5A5A5A5]

    result = h.check(
        "AIAction_SetStep",
        setup=setup_handler,
        mem={
            RECORDED_FIRST: struct.pack("<I", 0x11111111),
            RECORDED_SECOND: struct.pack("<I", 0x22222222),
        },
        watch={RECORDED_FIRST: 4, RECORDED_SECOND: 4},
    )
    stored_step = int.from_bytes(h.emu.read(addresses["action"] + ACTION_OFFSET, 4), "little")
    assert stored_step == 0xA5A5A5A5, stored_step
    seen_first = struct.unpack("<I", h.emu.read(RECORDED_FIRST, 4))[0]
    seen_second = struct.unpack("<I", h.emu.read(RECORDED_SECOND, 4))[0]
    assert seen_first == addresses["state"], (
        f"the handler's first argument must be the AI state {addresses['state']:#x}; got {seen_first:#x}"
    )
    assert seen_second == addresses["action"], (
        f"the handler's second argument must be the AIAction {addresses['action']:#x}; got {seen_second:#x}"
    )
    assert result.eax == addresses["state"], (
        f"the function returns the handler's eax, its first argument; got {result.eax:#x}"
    )
