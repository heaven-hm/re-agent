"""Dedicated differential test for TaskEvent_Free (US retail VA 0x004018C0).

Retail masks the index to a byte, computes `3 * index`, zeroes the byte at
`[3*index * 2 + 0x54F932]` and **returns `3 * index`** — the store doubles eax, so eax is
half the byte offset, not the offset (`lea eax,[eax+eax*2]` then `mov byte [eax*2+…], 0`).
The body returned 0.

`GuestTaskEvent` is 6 bytes with `used` at 0x02, so the written byte is at
`0x54F930 + 6*index + 2`. The index is 0x1FF so the mask is observable: unmasked it would
land at slot 511 and miss the table entirely.
"""
from __future__ import annotations

import struct

BASE = 0x0054F930
STRIDE = 6
USED_OFFSET = 2


def test_TaskEvent_Free_returns_three_times_the_masked_index(h) -> None:
    index = 0x1FF
    masked = index & 0xFF
    used_address = BASE + STRIDE * masked + USED_OFFSET
    result = h.check("TaskEvent_Free", setup=lambda harness: [index],
                     mem={used_address: b"\x01"}, watch={used_address: 1})
    assert result.eax == 3 * masked, (
        f"eax must be 3*(index & 0xff) = {3 * masked}, got {result.eax}"
    )
    assert h.emu.read(used_address, 1) == b"\x00", "the used byte must be cleared"


def test_TaskEvent_Free_returns_three_times_a_low_index(h) -> None:
    index = 5
    used_address = BASE + STRIDE * index + USED_OFFSET
    result = h.check("TaskEvent_Free", setup=lambda harness: [index],
                     mem={used_address: b"\x01"}, watch={used_address: 1})
    assert result.eax == 15, f"eax must be 15, got {result.eax}"
    assert h.emu.read(used_address, 1) == b"\x00"
