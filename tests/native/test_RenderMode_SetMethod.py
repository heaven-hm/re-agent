"""Dedicated differential test for RenderMode_SetMethod (retail VA 0x004B0EC0).

Exactly one src function under test: ``RenderMode_SetMethod``
(src/render/RenderMode_SetMethod.c). Writes a callback into the method table
of a render-mode record: base 0x00A950A0, stride 0x208, methods starting at
+4, 4 bytes each; returns 0. This case seeds the whole 0x440-byte span with
sentinels so an off-by-one stride/offset would corrupt a watched neighbour,
and sweeps three modes, several method indices, and boundary callbacks
against US retail through igi1 DIFF + Unicorn (eax plus the span).
"""
from __future__ import annotations

import struct

BASE = 0x00A950A0
SPAN = 0x4A0
SENTINEL = 0xA5A5A5A5
CASES = (
    (0, 0, 0),
    (0, 5, 0xFFFFFFFF),
    (1, 3, 0x12345678),
    (2, 0, 1),
    (2, 31, 0x80000000),
)


def test_RenderMode_SetMethod(h) -> None:
    for mode, method, callback in CASES:
        seed = struct.pack(f"<{SPAN // 4}I", *([SENTINEL] * (SPAN // 4)))
        res = h.check("RenderMode_SetMethod", [mode, method, callback],
                      mem={BASE: seed}, watch={BASE: SPAN})
        assert (res.eax & 0xFFFFFFFF) == 0, f"eax={res.eax & 0xFFFFFFFF:#x}"

        words = list(struct.unpack(f"<{SPAN // 4}I", h.emu.read(BASE, SPAN)))
        expected = [SENTINEL] * (SPAN // 4)
        expected[(mode * 0x208 + 4 + method * 4) // 4] = callback
        assert tuple(words) == tuple(expected), (
            f"mode={mode} method={method}: table differs"
        )
