"""Dedicated differential test for SectorObject_Create (US retail VA 0x004DDF60).

Retail runs RigidDynCubeObj_Init over the object, writes the identity-scaled
rotation block (0x70/0x80/0x90 = 1.0f with zeroed neighbours), clears the state
words at 0x148, fills the sixteen 0x01010101 words at 0x14c and initialises the
pool at 0x130 with (4, 100, 0). The fixture seeds the object with a recognisable
pattern so a missing or misplaced store compares as a mismatch. The pool's two
heap pointers come from each side's own allocator and are normalised out.
"""
from __future__ import annotations

import struct

from tests.unicorn_oracle import HEAP_IMPORT_STUBS

OBJ = 0x00B00000


def test_SectorObject_Create_initialises_the_object(h) -> None:
    pattern = bytes((index * 7 + 3) & 0xFF for index in range(0x200))
    mem = {OBJ: pattern[:0x130], OBJ + 0x138: pattern[0x138:]}
    watch = {OBJ: 0x130, OBJ + 0x138: 0xC8}
    h.check("SectorObject_Create", [OBJ], mem=mem, watch=watch, import_stubs=HEAP_IMPORT_STUBS)
    assert h.emu.read(OBJ + 0x70, 4) == struct.pack("<f", 1.0)
    assert h.emu.read(OBJ + 0x90, 4) == struct.pack("<f", 1.0)
    assert h.emu.read(OBJ + 0x18C, 4) == struct.pack("<I", 1)
    assert h.emu.read(OBJ + 0x14C, 4) == struct.pack("<I", 0x01010101)
