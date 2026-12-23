"""Dedicated differential test for Viewport_SetFog (retail VA 0x004E8270).

Exactly one function per test file: this file tests only ``Viewport_SetFog``
(src/camera/Viewport_SetFog.c). The active C11 hook writes the enabled flag
into the GuestViewport fog field (int32 at offset 0xBC; GuestViewport size
0xC8). The default batch only exercises zeroed scratch state, so this case
plants a nonzero fill with fog pre-cleared, calls SetFog(view, 1), and lets
``h.check`` compare eax, the whole viewport buffer and the faked-call log
against US retail through igi1 DIFF + the external Unicorn oracle. The extra
asserts lock the exact write width/offset and that no sibling field changes.
"""
from __future__ import annotations

import struct

VIEW_SIZE = 0x100
FOG_OFFSET = 0xBC


def test_Viewport_SetFog(h) -> None:
    view = h.alloc(VIEW_SIZE)
    raw = bytearray(b"\xA5" * VIEW_SIZE)
    raw[FOG_OFFSET:FOG_OFFSET + 4] = struct.pack("<I", 0)

    res = h.check(
        "Viewport_SetFog",
        [view, 1],
        mem={view: bytes(raw)},
        watch={view: VIEW_SIZE},
    )

    expected = bytearray(raw)
    expected[FOG_OFFSET:FOG_OFFSET + 4] = struct.pack("<I", 1)
    assert h.emu.read(view, VIEW_SIZE) == bytes(expected), (
        "fog write or untouched viewport sibling fields differ from the fixture"
    )
    assert h.emu.u32(view + FOG_OFFSET) == 1
    assert res.eax is not None
