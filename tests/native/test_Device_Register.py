"""Dedicated differential test for Device_Register (US retail VA 0x004B1B90).

Retail:
```
8B 44 24 04        mov  eax,[esp+4]            the device type
50                 push eax                   the one cdecl argument
FF 54 24 0C        call dword ptr [esp+0xc]   the register callback
83 C4 04           add  esp,4
85 C0              test eax,eax               the device index
74 17              je   return                index 0: no registration
8D 0C C5 00 00 00 00  lea ecx,[eax*8]
2B C8              sub  ecx,eax               index * 7
8D 0C 89           lea  ecx,[ecx+ecx*4]       index * 35 = index * 0x23
C7 04 8D 08 37 94 00 01 00 00 00  mov dword ptr [ecx*4+0x943708],1  index * 0x8c present = 1
C3                 ret                       eax is the callback's index
```

The callback is the real active native TaskRef_Hash (0x004EE960), which returns
`device_type % 0xFB`; the test picks inputs whose remainders are known non-zero device
indices and asserts the `present` store and the returned eax, then checks that a
callback returning 0 stores nothing and returns 0.
"""
from __future__ import annotations

import struct

DEVICE_TABLE = 0x00943708
DEVICE_STRIDE = 0x8C
TASKREF_HASH = 0x004EE960
HASH_BUCKETS = 0xFB
SENTINEL = 0xA5A5A5A5


def _run_case(h, device_type, expected_index, expect_store):
    watch_address = DEVICE_TABLE + expected_index * DEVICE_STRIDE
    result = h.check(
        "Device_Register",
        setup=lambda harness: [device_type, TASKREF_HASH],
        mem={
            watch_address: struct.pack("<I", SENTINEL),
            DEVICE_TABLE: struct.pack("<I", SENTINEL),
        },
        watch={watch_address: 4},
    )
    assert result.eax == expected_index, (
        f"Device_Register must return the callback's index {expected_index}; got {result.eax:#x}"
    )
    value = struct.unpack("<I", h.emu.read(watch_address, 4))[0]
    if expect_store:
        assert value == 1, f"device {expected_index} must be marked present; got {value:#x}"
    else:
        assert value == SENTINEL, "a zero index must not write the present flag"


def test_Device_Register_marks_the_initialised_device_present(h) -> None:
    device_type = 0x100 + 12                       # 0x10C % 0xFB == 17
    _run_case(h, device_type, device_type % HASH_BUCKETS, expect_store=True)


def test_Device_Register_marks_a_second_device_index(h) -> None:
    device_type = 0x200 + 15                       # 0x20F % 0xFB == 20
    _run_case(h, device_type, device_type % HASH_BUCKETS, expect_store=True)


def test_Device_Register_skips_a_zero_index(h) -> None:
    _run_case(h, 0, 0, expect_store=False)
