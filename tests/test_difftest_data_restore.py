"""Seeded guest memory above the old .data+.bss ceiling must be restored between legs.

The differential engine snapshots the scratch, image-data, stack and heap regions
before the retail x86 leg runs and restores them before the src C11 leg. That image
region used to be [0x00530000, 0x00C40000), so a fixture placed above 0x00C40000 was
not restored: the src leg started from what the retail leg had written there. The
region now spans the whole image window [GUEST_IMAGE_BASE, GUEST_STACK_BASE).

``Random_Next`` is a three-word state machine, so a second application from the
retail leg's result returns a different number. Seeding its state at 0x00C60000 —
above the old ceiling — makes the return-value comparison fail when the restore does
not cover it (measured: with the old bounds this case reports a src eax equal to the
second state's value while retail returns the first state's).
"""
from __future__ import annotations

import struct

import pytest

pytestmark = pytest.mark.retail

STATE = 0x00C60000
SEED = (0x12345678, 0x9ABCDEF0, 0x0F0F0F0F)


def _first_step(seed: tuple[int, int, int]) -> int:
    a, b, c = seed
    value = c ^ (a >> 7)
    value ^= b
    return (value + a) & 0xFFFFFFFF


def test_difftest_restores_seeded_memory_above_the_old_ceiling(h) -> None:
    res = h.check(
        "Random_Next",
        [STATE],
        mem={STATE: struct.pack("<III", *SEED)},
        watch={STATE: 12},
    )
    expected = _first_step(SEED)
    assert (res.eax & 0xFFFFFFFF) == expected, (
        f"eax={res.eax & 0xFFFFFFFF:#x}, expected the first state's value {expected:#x}"
    )
    stored = struct.unpack("<III", h.emu.read(STATE, 12))
    assert stored[0] == expected, f"state[0]={stored[0]:#x}, expected {expected:#x}"
