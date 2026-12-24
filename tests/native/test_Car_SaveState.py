"""Dedicated differential test for Car_SaveState (retail VA 0x0042FB10).

Retail reads the output buffer from ``*dataPtr``, calls Vehicle_SaveState
(0x004F46E0) with ``(car, dataPtr)``, then clears the dword at ``out + 0x70`` and
copies the car's ``+0x744`` byte into ``out + 0x74`` / zeroes ``out + 0x75``.
The zeroed sweep buffer had a null message pointer, so the body faulted before
reaching anything.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object

OUT_BUFFER_FIELD = 0x70


def _pattern(size: int, seed: int) -> bytes:
    return bytes(((i * 7 + seed) & 0xFF) for i in range(size))


def test_Car_SaveState_writes_the_vehicle_state_and_the_car_extras(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        car = guest_object(harness, 0x780, tail_fill=0x00)
        harness.write(car, _pattern(0x780, 3))
        out = guest_object(harness, 0x100, tail_fill=0xAA)
        second_out = guest_object(harness, 0x80, tail_fill=0xBB)
        message = guest_object(harness, 0x20, tail_fill=0x00)
        harness.write(message, struct.pack("<III", out, 0, second_out))
        state.update(car=car, out=out, second_out=second_out, message=message)
        return [car, message]

    h.check("Car_SaveState", setup=setup)
    car, out = state["car"], state["out"]
    assert h.emu.read(out + OUT_BUFFER_FIELD, 4) == bytes(4)
    assert h.emu.read(out + 0x74, 1) == bytes([h.emu.read(car + 0x744, 1)[0]])
    assert h.emu.read(out + 0x75, 1) == b"\x00"
    assert h.emu.read(out, 4) == h.emu.read(car + 0x108, 4)
    assert h.emu.read(out + 0x28, 4) == h.emu.read(car + 0x70, 4)


def test_Car_SaveState_copies_a_different_car_state(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        car = guest_object(harness, 0x780, tail_fill=0x00)
        harness.write(car, _pattern(0x780, 11))
        out = guest_object(harness, 0x100, tail_fill=0x00)
        second_out = guest_object(harness, 0x80)
        message = guest_object(harness, 0x20)
        harness.write(message, struct.pack("<III", out, 0, second_out))
        state.update(car=car, out=out)
        return [car, message]

    h.check("Car_SaveState", setup=setup)
    assert h.emu.read(state["out"] + 0x28, 4) == h.emu.read(state["car"] + 0x70, 4)
    assert h.emu.read(state["out"] + 0x50, 4) == h.emu.read(state["car"] + 0x720, 4)
