"""Dedicated differential test for Heli_SaveState (retail VA 0x00432F40).

Retail calls Vehicle_SaveState (0x004F46E0) with ``(heli, msg)`` and then clears
the dword at ``out + 0x70``. The zeroed sweep buffer had no message chain.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object


def test_Heli_SaveState_writes_the_vehicle_state_and_clears_the_extra(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        heli = guest_object(harness, 0x780, tail_fill=0x00)
        harness.write(heli, bytes(((i * 5 + 1) & 0xFF) for i in range(0x780)))
        out = guest_object(harness, 0x100, tail_fill=0xAA)
        second_out = guest_object(harness, 0x80, tail_fill=0xBB)
        message = guest_object(harness, 0x20)
        harness.write(message, struct.pack("<III", out, 0, second_out))
        state.update(heli=heli, out=out, second_out=second_out)
        return [heli, message]

    h.check("Heli_SaveState", setup=setup)
    heli, out = state["heli"], state["out"]
    assert h.emu.read(out + 0x70, 4) == bytes(4)
    assert h.emu.read(out, 4) == h.emu.read(heli + 0x108, 4)
    assert h.emu.read(out + 0x28, 4) == h.emu.read(heli + 0x70, 4)
    assert h.emu.read(out + 0x50, 4) == h.emu.read(heli + 0x720, 4)
