"""Focused Unicorn fixtures for SoundDefGroup_Create."""
from __future__ import annotations

import struct


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


def test_sound_def_group_create_null_arg(h) -> None:
    def setup(h):
        group = h.alloc(0x60)
        h.write(group + 0x48, b"\xAA" * 0x18)
        return [group, 0]

    h.check("SoundDefGroup_Create", setup=setup)


def test_sound_def_group_create_from_definition(h) -> None:
    def setup(h):
        group = h.alloc(0x60)
        source = h.alloc(0x60)
        create_arg = h.alloc(0x08)

        h.write(group + 0x48, b"\xAA" * 0x18)
        h.write(source + 0x22, b"group1\x00")
        _u32(h, create_arg + 0x00, source)
        _u8(h, create_arg + 0x04, 1)
        return [group, create_arg]

    h.check("SoundDefGroup_Create", setup=setup)
