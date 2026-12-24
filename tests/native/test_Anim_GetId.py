"""Dedicated differential test for Anim_GetId (US retail VA 0x004D64C0).

Source under test: src/anim/Anim_GetId.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body walks three hops and returns one dword: it asks Anim_GetInst for the instance of
`boneObj` on a track, then returns `*(inst + 4)`. The seed below is the path that returns a real
instance -- the track entry carries the 0x20000 flag, points at a sub-record whose +0x20 pointer
leads to a box, and the box's +0x10 word is the instance address -- so the assert can name the
value the last hop read rather than a null.
"""
from __future__ import annotations

import struct

BONE = 0x00B00000
TABLE = 0x00B00100
TRACK = 1
ENTRY_SIZE = 0x84
ENTRY = TABLE + TRACK * ENTRY_SIZE
SUB = 0x00B00400
BOX = 0x00B00500
INST = 0x00B00600
INSTANCE_ID = 0xCAFEBABE


def _mem() -> dict[int, bytes]:
    bone = bytearray(0x40)
    struct.pack_into("<I", bone, 8, TABLE)
    entry = bytearray(ENTRY_SIZE)
    struct.pack_into("<I", entry, 4, 0x20000)
    struct.pack_into("<I", entry, 0x80, SUB)
    sub = bytearray(0x40)
    struct.pack_into("<I", sub, 0x20, BOX)
    box = bytearray(0x40)
    struct.pack_into("<I", box, 0x10, INST)
    inst = bytearray(0x20)
    struct.pack_into("<I", inst, 4, INSTANCE_ID)
    return {
        BONE: bytes(bone),
        TABLE: bytes(bytearray(ENTRY_SIZE * 3)),
        ENTRY: bytes(entry),
        SUB: bytes(sub),
        BOX: bytes(box),
        INST: bytes(inst),
    }


def test_Anim_GetId_returns_the_instance_id_at_plus_four(h) -> None:
    h.check(
        "Anim_GetId",
        args=[BONE, TRACK],
        mem=_mem(),
        watch={BONE: 0x40, SUB: 0x40, BOX: 0x40, INST: 0x20},
    )
    got = struct.unpack("<I", h.emu.read(INST + 4, 4))[0]
    assert got == INSTANCE_ID, f"instance id at +4 = {got:#x}, expected {INSTANCE_ID:#x}"
