"""`AppContext_SetActive` takes the notification when one is registered.

The second half of the adapter's proof, kept separate from the null-pointer case in
`test_AppContext_SetActive.py` so each fails alone if its own path breaks:

* null pointer  -> the call is not taken (retail `je`, and the boot path's state);
* set pointer   -> the call is taken through `igi_call_guest`, with retail's argument
                   order and retail's raw argument value.

The registered notification used here is a real active native,
`AppContext_SetActiveCallback @ 0x0048F180`, whose body is
``globalData_005c8c18 = param1; globalData_005c8c1c = param2;`` -- so the two globals are
the callee's own record of what it received. That makes the argument order and the value
observable rather than inferred.

The value passed to the call is retail's `eax` straight off the stack, **not** the
sign-extended byte that `0x0048F140` stores: retail does `mov [0x5C8BFC],ecx` with the
sign-extended `ecx` and then `push eax` with the untouched argument. A body that pushed
the extended value agrees with retail on the store and disagrees here, which is why the
values below include ones whose low byte is negative (0x80, 0xFFFF).
"""

from __future__ import annotations

import struct

FLAG_ADDR = 0x005C8BFC
CALLBACK_ADDR = 0x005C8C18
CONTEXT_ADDR = 0x005C8C1C

NOTIFICATION = 0x0048F180          # AppContext_SetActiveCallback, an active native
CONTEXT = 0x11223344

# Values whose sign-extended byte differs from the raw slot, so passing the wrong one
# changes what the callee records.
VALUES = (1, 0x80, 0xFF, 0x12345678, 0xFFFFFFFF)


def test_the_registered_notification_is_called(h) -> None:
    for value in VALUES:
        h.check(
            "AppContext_SetActive",
            [value],
            mem={
                FLAG_ADDR: struct.pack("<I", 0),
                CALLBACK_ADDR: struct.pack("<I", NOTIFICATION),
                CONTEXT_ADDR: struct.pack("<I", CONTEXT),
            },
            watch={FLAG_ADDR: 4, CALLBACK_ADDR: 4, CONTEXT_ADDR: 4},
        )
        recorded_callback = struct.unpack("<I", h.emu.read(CALLBACK_ADDR, 4))[0]
        recorded_context = struct.unpack("<I", h.emu.read(CONTEXT_ADDR, 4))[0]
        assert recorded_callback == value & 0xFFFFFFFF, (
            f"value={value:#x}: the notification received {recorded_callback:#x}; retail "
            "pushes the raw argument slot, so a mismatch means the call was skipped or "
            "was given the sign-extended byte"
        )
        assert recorded_context == CONTEXT, (
            f"value={value:#x}: the context slot carries {recorded_context:#x}, expected "
            f"{CONTEXT:#x}; the notification takes the flag first and the context second"
        )
