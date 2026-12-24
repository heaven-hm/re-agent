"""Dedicated differential test for Plane_SaveState (retail VA 0x00434DA0).

Retail calls Vehicle_SaveState (0x004F46E0) with ``(plane, msg)`` and then copies
five plane bytes into the output buffer at +0x70..+0x74: ``+0x82c``, ``+0x82d``,
``+0x744``, ``+0x82e`` and ``+0x82f``. The zeroed sweep buffer never reached the
callee.
"""
from __future__ import annotations

import struct

from tests.fixtures.guest_layout import guest_object
from tests.fixtures import ref_object


def test_Plane_SaveState_copies_the_five_plane_bytes(h) -> None:
    state: dict[str, int] = {}

    def setup(harness):
        plane = guest_object(harness, 0x860, tail_fill=0xC5)
        for offset, value in ((0x82C, 0x11), (0x82D, 0x22), (0x744, 0x33), (0x82E, 0x44), (0x82F, 0x55)):
            ref_object.put(harness, plane + offset, bytes([value]))
        out = guest_object(harness, 0x100, tail_fill=0xAA)
        second_out = guest_object(harness, 0x80, tail_fill=0xBB)
        message = guest_object(harness, 0x20)
        harness.write(message, struct.pack("<III", out, 0, second_out))
        state.update(plane=plane, out=out)
        return [plane, message]

    h.check("Plane_SaveState", setup=setup)
    plane, out = state["plane"], state["out"]
    assert h.emu.read(out + 0x70, 1) == h.emu.read(plane + 0x82C, 1)
    assert h.emu.read(out + 0x71, 1) == h.emu.read(plane + 0x82D, 1)
    assert h.emu.read(out + 0x72, 1) == h.emu.read(plane + 0x744, 1)
    assert h.emu.read(out + 0x73, 1) == h.emu.read(plane + 0x82E, 1)
    assert h.emu.read(out + 0x74, 1) == h.emu.read(plane + 0x82F, 1)


def test_Plane_SaveState_with_zeroed_plane_bytes(h) -> None:
    """Boundary: all-zero source bytes still land as written zeros."""
    state: dict[str, int] = {}

    def setup(harness):
        plane = guest_object(harness, 0x860, tail_fill=0x00)
        out = guest_object(harness, 0x100, tail_fill=0xAA)
        second_out = guest_object(harness, 0x80)
        message = guest_object(harness, 0x20)
        harness.write(message, struct.pack("<III", out, 0, second_out))
        state.update(out=out)
        return [plane, message]

    h.check("Plane_SaveState", setup=setup)
    assert h.emu.read(state["out"] + 0x70, 5) == bytes(5)
