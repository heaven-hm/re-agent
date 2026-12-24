"""Dedicated differential test for AITarget_Remove (US retail VA 0x004512A0).

The AI target keeps a count at +0x128, a list of entry ids at +0x10 and a
parallel list at +0x90; the human AI carries its id at +0x14. Retail removes
the entry matching the human's id by shifting the tail down and decrementing
the count, incrementing the counter at +300 only when the flagged argument is
non-zero. The recovered body matches; the narrow read of the flag is recorded
in `tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

TARGET = 0x00B00000
HUMAN = 0x00B00400


def _state(count: int, entries: list[int], parallel: list[int], human_id: int) -> dict[int, bytes]:
    target = bytearray(0x200)
    struct.pack_into("<i", target, 0x128, count)
    for index, value in enumerate(entries):
        struct.pack_into("<i", target, 0x10 + index * 4, value)
    for index, value in enumerate(parallel):
        struct.pack_into("<i", target, 0x90 + index * 4, value)
    human = bytearray(0x40)
    struct.pack_into("<i", human, 0x14, human_id)
    return {TARGET: bytes(target), HUMAN: bytes(human)}


def test_AITarget_Remove_shifts_the_entry_out(h) -> None:
    mem = _state(2, [7, 9], [0x11, 0x22], 7)
    h.check("AITarget_Remove", [TARGET, HUMAN, 1], mem=mem,
            watch={TARGET: 0x200, HUMAN: 0x40})
    count = struct.unpack("<i", h.emu.read(TARGET + 0x128, 4))[0]
    assert count == 1, f"count must drop to 1, got {count}"
    assert struct.unpack("<i", h.emu.read(TARGET + 0x10, 4))[0] == 9
    assert struct.unpack("<i", h.emu.read(TARGET + 0x90, 4))[0] == 0x22
    assert struct.unpack("<i", h.emu.read(TARGET + 300, 4))[0] == 1


def test_AITarget_Remove_returns_without_a_match(h) -> None:
    mem = _state(2, [7, 9], [0x11, 0x22], 8)
    h.check("AITarget_Remove", [TARGET, HUMAN, 1], mem=mem,
            watch={TARGET: 0x200, HUMAN: 0x40})
    assert struct.unpack("<i", h.emu.read(TARGET + 0x128, 4))[0] == 2
    assert struct.unpack("<i", h.emu.read(TARGET + 0x10, 4))[0] == 7


def test_AITarget_Remove_ignores_an_flagged_increment_at_zero(h) -> None:
    mem = _state(0, [7, 9], [0x11, 0x22], 7)
    h.check("AITarget_Remove", [TARGET, HUMAN, 1], mem=mem,
            watch={TARGET: 0x200, HUMAN: 0x40})
    assert struct.unpack("<i", h.emu.read(TARGET + 300, 4))[0] == 0
