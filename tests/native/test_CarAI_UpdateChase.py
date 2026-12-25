"""Dedicated differential test for CarAI_UpdateChase (retail VA 0x00426000).

Exactly one src function under test: CarAI_UpdateChase (src/vehicle/CarAI_UpdateChase.c).
Retail reads the chase context at carAI+0x4c: when its enabled byte at +0x91d is clear it
clears the target (carAI+0x74) and timer (carAI+0x78) and returns 0; it drops a dead target
(Human_IsDead); it takes the forced target at context+0x2ed0 when set; otherwise it walks the
candidate chain at context+0xaa8, takes the first candidate whose +0x29 flag is set with a
non-zero value behind its +8 pointer, and otherwise counts the timer down.
"""
from __future__ import annotations

import struct

CAR_AI = 0x00C00000
CONTEXT = 0x00C10000
HUMAN = 0x00B00000
NODE = 0x00B01000
NODE_DATA = 0x00B02000
NEXT_NODE = 0x00B01100
NEXT_NODE_DATA = 0x00B02100
FOUND_VALUE = 0x12345678


def _car_ai(target: int, timer: int) -> bytes:
    data = bytearray(0x80)
    struct.pack_into("<I", data, 0x4C, CONTEXT)
    struct.pack_into("<I", data, 0x74, target)
    struct.pack_into("<I", data, 0x78, timer)
    return bytes(data)


def _context(enabled: int, forced: int, head: int) -> bytes:
    data = bytearray(0x2F00)
    data[0x91D] = enabled
    struct.pack_into("<I", data, 0xAA8, head)
    struct.pack_into("<I", data, 0x2ED0, forced)
    return bytes(data)


def _node(next_node: int, flagged: int, data_pointer: int) -> bytes:
    data = bytearray(0x40)
    struct.pack_into("<I", data, 0, next_node)
    struct.pack_into("<I", data, 8, data_pointer)
    data[0x29] = flagged
    return bytes(data)


def _watch() -> dict[int, int]:
    return {
        CAR_AI: 0x80,
        CONTEXT: 0x2F00,
        NODE: 0x40,
        NEXT_NODE: 0x40,
        NODE_DATA: 4,
        NEXT_NODE_DATA: 4,
    }


def _mem(car_ai: bytes, context: bytes) -> dict[int, bytes]:
    return {
        CAR_AI: car_ai,
        CONTEXT: context,
        HUMAN: bytes(0xD00),
        NODE: _node(0, 0, NODE_DATA),
        NODE_DATA: struct.pack("<I", FOUND_VALUE),
        NEXT_NODE: _node(0, 0, NEXT_NODE_DATA),
        NEXT_NODE_DATA: struct.pack("<I", FOUND_VALUE),
    }


def test_CarAI_UpdateChase_disabled_context_clears(h) -> None:
    mem = _mem(_car_ai(0x00B00000, 42), _context(0, 0, 0))
    res = h.check("CarAI_UpdateChase", [CAR_AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == 0
    assert int.from_bytes(h.emu.read(CAR_AI + 0x74, 4), "little") == 0
    assert int.from_bytes(h.emu.read(CAR_AI + 0x78, 4), "little") == 0


def test_CarAI_UpdateChase_dead_target_clears(h) -> None:
    mem = _mem(_car_ai(HUMAN, 42), _context(1, 0, 0))
    mem[HUMAN] = bytes(0xCF5) + b"\x01" + bytes(0x0A)
    res = h.check("CarAI_UpdateChase", [CAR_AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == 0
    assert int.from_bytes(h.emu.read(CAR_AI + 0x74, 4), "little") == 0


def test_CarAI_UpdateChase_forced_target(h) -> None:
    mem = _mem(_car_ai(0, 42), _context(1, HUMAN, 0))
    res = h.check("CarAI_UpdateChase", [CAR_AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == 1
    assert int.from_bytes(h.emu.read(CAR_AI + 0x74, 4), "little") == HUMAN
    assert int.from_bytes(h.emu.read(CAR_AI + 0x78, 4), "little") == 600


def test_CarAI_UpdateChase_found_candidate(h) -> None:
    mem = _mem(_car_ai(0, 42), _context(1, 0, NODE))
    mem[NODE] = _node(NEXT_NODE, 1, NODE_DATA)
    res = h.check("CarAI_UpdateChase", [CAR_AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == 1
    assert int.from_bytes(h.emu.read(CAR_AI + 0x74, 4), "little") == FOUND_VALUE
    assert int.from_bytes(h.emu.read(CAR_AI + 0x78, 4), "little") == 600


def test_CarAI_UpdateChase_no_candidate_counts_timer(h) -> None:
    mem = _mem(_car_ai(0, 5), _context(1, 0, NODE))
    mem[NODE] = _node(0, 0, NODE_DATA)
    res = h.check("CarAI_UpdateChase", [CAR_AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == 1
    assert int.from_bytes(h.emu.read(CAR_AI + 0x78, 4), "little") == 4


def test_CarAI_UpdateChase_no_candidate_zero_timer(h) -> None:
    mem = _mem(_car_ai(HUMAN, 0), _context(1, 0, NODE))
    mem[NODE] = _node(0, 0, NODE_DATA)
    res = h.check("CarAI_UpdateChase", [CAR_AI], mem=mem, watch=_watch())
    assert res.status == "IDENTICAL"
    assert res.eax == 0
    assert int.from_bytes(h.emu.read(CAR_AI + 0x74, 4), "little") == 0
