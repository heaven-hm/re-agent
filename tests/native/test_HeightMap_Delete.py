"""Differential test for HeightMap_Delete (retail VA 0x00507340).

Exactly one src function under test: ``HeightMap_Delete``
(src/world/HeightMap_Delete.c).

GuestHeightMap offsets (src/us_guest_types.h): world @0x68, lastHmp @0xC0,
isChild @0xE0, slot @0xF8. DynCube_Remove is faked; three cases cover the
plain path, the slot bookkeeping path (owner/link tables and the free index)
and the child map path that skips everything but the cube removal.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32

DYN_CUBE_REMOVE = 0x004C7560
SLOT_OWNERS = 0x00A7AD0C
FREE_INDEX = 0x00A7B250
PRESENT = 0x00B81920
MAP_SIZE = 0x100


def _map(is_child: int = 0, last_hmp: int = -1, slot: int = -1, world: int = 0x1111) -> bytes:
    buf = bytearray(MAP_SIZE)
    struct.pack_into("<I", buf, 0x68, world)
    struct.pack_into("<i", buf, 0xC0, last_hmp)
    buf[0xE0] = is_child
    struct.pack_into("<i", buf, 0xF8, slot)
    return bytes(buf)


def test_HeightMap_Delete(h) -> None:
    if 0x00507340 not in h.emu._funcs_by_addr:
        pytest.skip("HeightMap_Delete not in active table (catalog/rejected)")

    # Plain path: no .hmp table entry, not in the slot list.
    def prepare_plain(hs):
        return (hs.alloc(_map()),)

    h.check("HeightMap_Delete", setup=prepare_plain, fakes={DYN_CUBE_REMOVE: (2, 0, 0)})

    # Slot bookkeeping: present[0] set so nothing is freed; slot 2 with free
    # index 5 unlinks the owner of slot 5 and stores 2 into owner+0xF8.
    # owners[i] is 0xA7AD0C+4i and links[j] is 0xA7AD10+4j, i.e. one shifted
    # array, so both tables are seeded as a single block.
    def prepare_slot(hs):
        owner = hs.alloc(bytes(MAP_SIZE))
        slots = [0] * 10
        slots[5] = owner          # owners[5]
        hs.write(PRESENT, bytes([1]))
        hs.write(FREE_INDEX, u32(5))
        hs.write(SLOT_OWNERS, b"".join(u32(v) for v in slots))
        return (hs.alloc(_map(last_hmp=0, slot=2)),)

    h.check("HeightMap_Delete", setup=prepare_slot, fakes={DYN_CUBE_REMOVE: (2, 0, 0)})

    # Child map: whole body skipped, only the cube removal runs.
    def prepare_child(hs):
        return (hs.alloc(_map(is_child=1, last_hmp=0, slot=2)),)

    h.check("HeightMap_Delete", setup=prepare_child, fakes={DYN_CUBE_REMOVE: (2, 0, 0)})
