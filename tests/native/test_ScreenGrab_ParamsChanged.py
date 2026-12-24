"""Differential test for ScreenGrab_ParamsChanged (US retail VA 0x004EE600).

src/render/ScreenGrab_ParamsChanged.c allocates and fills the eleven-byte grab-name
buffer when the pointer at +0x20 is null, then updates the latch at +0x25 and the
two timing globals according to the flags at +0x24/+0x25. Cases cover the fresh
object, the already-allocated object, the rising edge and the steady state.
"""
from __future__ import annotations

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

import struct

STRING = 0x0054DCCC
GLOBAL_A = 0x0054DCBC
GLOBAL_B = 0x00A70C5B


def test_ScreenGrab_ParamsChanged(h) -> None:
    cases = [
        (0x00C10000, 0, 0),
        (0x00C10000, 1, 0),
        (0x00C10000, 1, 1),
    ]
    for name_ptr, flag_new, flag_prev in cases:
        def setup(harness, name_ptr=name_ptr, flag_new=flag_new, flag_prev=flag_prev):
            blob = bytearray(0x40)
            struct.pack_into("<I", blob, 0x20, name_ptr)
            blob[0x24] = flag_new
            blob[0x25] = flag_prev
            group = harness.alloc(bytes(blob))
            harness.write(0x00C10000, b"\x00" * 0x20)
            harness.write(STRING, b"grab_name!\0")
            harness.write(GLOBAL_A, b"\x11" * 4)
            harness.write(GLOBAL_B, b"\x11")
            return [group]

        h.check("ScreenGrab_ParamsChanged", setup=setup, import_stubs=HEAP_IMPORT_STUBS)
