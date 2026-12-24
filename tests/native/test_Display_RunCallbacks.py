"""Dedicated differential test for Display_RunCallbacks (US retail VA 0x00491CA0).

Retail:
```
56              push esi
8B 74 24 08     mov esi,[esp+8]        first node
85 F6           test esi,esi
74 09           je   0x491CB2
FF 56 04        call dword ptr [esi+4]  the callback, no arguments
8B 36           mov esi,[esi]           next node
85 F6           test esi,esi
75 F7           jne  0x491CA9
5E              pop esi
C3              ret
```

The callback is a real active native, `Display_ClearCallbacks` (0x00491860), which
zeroes 0x00BCADEC -- the observable effect that proves the no-argument call ran. A null
list calls nothing and leaves the sentinel untouched.
"""
from __future__ import annotations

import struct

CLEAR_CALLBACKS = 0x00491860
WITNESS_ADDRESS = 0x00BCADEC
SENTINEL = 0xA5A5A5A5


def test_Display_RunCallbacks(h) -> None:
    def setup(harness):
        node = harness.alloc(bytes([0x11] * 0x10))
        buffer = bytearray(0x10)
        struct.pack_into("<I", buffer, 0, 0)
        struct.pack_into("<I", buffer, 4, CLEAR_CALLBACKS)
        harness.write(node, bytes(buffer))
        return [node]

    h.check(
        "Display_RunCallbacks",
        setup=setup,
        mem={WITNESS_ADDRESS: struct.pack("<I", SENTINEL)},
        watch={WITNESS_ADDRESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS_ADDRESS, 4))[0]
    assert stored == 0, f"the zero-argument callback must clear the witness; got {stored:#x}"

    # A null list calls nothing.
    h.check(
        "Display_RunCallbacks",
        [0],
        mem={WITNESS_ADDRESS: struct.pack("<I", SENTINEL)},
        watch={WITNESS_ADDRESS: 4},
    )
    stored = struct.unpack("<I", h.emu.read(WITNESS_ADDRESS, 4))[0]
    assert stored == SENTINEL, f"a null list must not call; witness became {stored:#x}"
