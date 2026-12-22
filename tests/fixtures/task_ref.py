"""US-retail task-reference registry fixture.

``TaskRef_Add`` (0x00401AE0) and ``TaskRef_Remove`` (0x00401B20) keep a registry
of task references in five globals, keyed by the *address of the pointer slot*
that holds the reference:

    0x00567C38  data base      address = base + keys[count] * stride
    0x00567C3C  key array      keys[i] selects the data slot for entry i
    0x00567C40  live count     incremented by Add, decremented by Remove
    0x00567C48  stride         bytes between data slots
    0x00567C4C  map base       map[map_base + slot] = entry index

Retail reads ``mov ecx,[esp+4]`` (the slot) and then ``mov ecx,[esi+ecx]`` with
``esi = [0x00567C4C]``, so the map is indexed by the slot address itself. A
fixture therefore has to anchor the map base such that ``map_base + slot`` lands
in mapped memory, which is what ``seed_registry`` computes: the map region is
allocated *after* the object that owns the slot, so ``map_base = map - slot`` is
a real, positive guest address.

The seeded state is the one a single live reference leaves behind: ``count`` is
1 and ``map[slot]`` is 0, so ``TaskRef_Remove`` decrements to 0, finds the entry
it expects and returns early -- the reference-freeing path without the table
removal, which needs a populated key array and is left to its own test.
"""
from __future__ import annotations

TASK_REF_DATA = 0x00567C38
TASK_REF_KEYS = 0x00567C3C
TASK_REF_COUNT = 0x00567C40
TASK_REF_STRIDE = 0x00567C48
TASK_REF_MAP = 0x00567C4C

DEFAULT_STRIDE = 0x10
MAP_SPAN = 0x4000


def seed_registry(harness, *, slot: int, index: int = 0, stride: int = DEFAULT_STRIDE) -> dict[str, int]:
    """Seed the globals for one live reference held at ``slot``.

    ``slot`` must be inside an already allocated object; the map region is
    allocated here, after it, so the base shift keeps every access mapped.
    """
    keys = harness.alloc(0x40)
    data = harness.alloc(0x100)
    map_region = harness.alloc(MAP_SPAN)
    map_base = map_region - slot

    harness.write(TASK_REF_KEYS, (index).to_bytes(4, "little") + bytes(0x3C))
    harness.write(TASK_REF_DATA, data.to_bytes(4, "little"))
    harness.write(TASK_REF_COUNT, (1).to_bytes(4, "little"))
    harness.write(TASK_REF_STRIDE, stride.to_bytes(4, "little"))
    harness.write(TASK_REF_MAP, (map_base & 0xFFFFFFFF).to_bytes(4, "little"))
    harness.write(map_region, bytes(MAP_SPAN))
    return {
        "keys": keys,
        "data": data,
        "map_base": map_base & 0xFFFFFFFF,
        "slot": slot,
        "count": 1,
        "stride": stride,
    }
