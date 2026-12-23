"""Dedicated differential test for AppContext_SetActive (retail VA 0x0048F140).

Exactly one src function under test: ``AppContext_SetActive``
(src/core/AppContext_SetActive.c). Retail is:

```
8B 44 24 04        mov  eax,[esp+4]
0F BE C8           movsx ecx,al
89 0D FC 8B 5C 00  mov  [0x005C8BFC],ecx
8B 0D 18 8C 5C 00  mov  ecx,[0x005C8C18]
85 C9              test ecx,ecx
74 0D              je   0x0048F164
8B 15 1C 8C 5C 00  mov  edx,[0x005C8C1C]
52 50              push edx; push eax
FF D1              call ecx
83 C4 08           add  esp,8
C3                 ret
```

Two claims, and they are what the C11 body has to reproduce:

* the flag is stored at ``0x005C8BFC`` **sign-extended from its low byte**, and it is
  stored before the notification is considered — so it is stored even when the
  notification is not registered;
* the notification is a guarded call through the guest code pointer at ``0x005C8C18``,
  which is **null on the boot path**: the call is never taken there.

The values below are chosen so a wrong read width or a missing sign extension cannot
pass: 0x80 and 0xFF are negative after ``movsx``, 0x100 differs from its low byte, and
0x12345678 has a low byte that matches the store only if the sign extension is right.
"""

from __future__ import annotations

import struct

FLAG_ADDR = 0x005C8BFC
CALLBACK_ADDR = 0x005C8C18
CONTEXT_ADDR = 0x005C8C1C
SENTINEL = 0xA5A5A5A5
VALUES = (0, 1, 0x7F, 0x80, 0xFF, 0x100, 0x12345678, 0xFFFFFFFF)


def _stored(value: int) -> int:
    """Retail sign-extends the low byte of the 32-bit slot into the global."""
    low = value & 0xFF
    return (low - 0x100 if low & 0x80 else low) & 0xFFFFFFFF


def test_AppContext_SetActive(h) -> None:
    for value in VALUES:
        h.check(
            "AppContext_SetActive",
            [value],
            mem={
                FLAG_ADDR: struct.pack("<I", SENTINEL),
                # The notification is unregistered: retail returns without calling it.
                CALLBACK_ADDR: struct.pack("<I", 0),
                CONTEXT_ADDR: struct.pack("<I", 0),
            },
            watch={FLAG_ADDR: 4},
        )
        stored = struct.unpack("<I", h.emu.read(FLAG_ADDR, 4))[0]
        assert stored == _stored(value), (
            f"value={value:#x}: global={stored:#x}, expected {_stored(value):#x}"
        )
