"""Dedicated differential test for Heli_LoadState (retail VA 0x00432F20).

Retail forwards ``(heli, msg)`` to Vehicle_LoadState (0x004F4780), which decodes
the saved record at ``*msg`` into the heli's state fields. The zeroed sweep
buffer gave the callee a null message.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object


def test_Heli_LoadState_decodes_the_saved_record(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        heli = guest_object(harness, 0x780, tail_fill=0x00)
        record = guest_object(harness, 0x80, tail_fill=0x00)
        harness.write(record, bytes(((i * 3 + 7) & 0xFF) for i in range(0x80)))
        message = guest_object(harness, 0x20)
        harness.write(message, struct.pack("<III", record, 0, 0))
        state.update(heli=heli, record=record)
        return [heli, message]

    h.check("Heli_LoadState", setup=setup)
    heli, record = state["heli"], state["record"]
    assert h.emu.read(heli + 0x108, 12) == h.emu.read(record, 12)
    assert h.emu.read(heli + 0x70, 40) == h.emu.read(record + 0x28, 40)
    assert h.emu.read(heli + 0x720, 32) == h.emu.read(record + 0x50, 32)


def test_Heli_LoadState_decodes_a_zeroed_record(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        heli = guest_object(harness, 0x780, tail_fill=0xCC)
        record = guest_object(harness, 0x80, tail_fill=0x00)
        message = guest_object(harness, 0x20)
        harness.write(message, struct.pack("<III", record, 0, 0))
        state.update(heli=heli)
        return [heli, message]

    h.check("Heli_LoadState", setup=setup)
    assert h.emu.read(state["heli"] + 0x108, 12) == bytes(12)
    assert h.emu.read(state["heli"] + 0x70, 40) == bytes(40)
