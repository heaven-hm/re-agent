"""Dedicated differential test for LocalDevice_Register (US retail VA 0x005098B0).

Retail registers the local device by name and passes `LocalDevice_Init` as the guest
registration callback that `Device_Register` calls through `igi_call_guest`. The body
passed the bare C name; it now passes `(uint32_t)igi_guest_function("LocalDevice_Init")`.
"""
from __future__ import annotations

DEVICE_TABLE = 0x00943708
SPAN = 0x120


def test_LocalDevice_Register_registers_the_local_device(h) -> None:
    h.check(
        "LocalDevice_Register",
        mem={DEVICE_TABLE: bytes(SPAN)},
        watch={DEVICE_TABLE: SPAN},
    )
