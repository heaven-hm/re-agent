"""Dedicated differential test for SoundList_Find (US retail VA 0x00496470).

`SoundList_Find(lists, bucket, key)` reads the bucket's first node from `lists + bucket * 0xc`
and walks the chain comparing node word 3 against `key`.

The bucket read used to be a host-width load, `*((uint32_t **)igi_ptr(...))`, which reads
eight bytes and uses a guest value as a host address.

Retail's loop tests the successor before it can match, so a **single-node** bucket always
returns null and a key that matches only the **last** node returns null too. The cases below
assert that behaviour rather than the intuitive one -- `test_tail_key_returns_null` is the
quirk, and a body that "fixes" it will fail here.
"""
from __future__ import annotations

import struct

LISTS = 0x00B00200
NODE_A = 0x00B00300
NODE_B = 0x00B00340
KEY_A = 7
KEY_B = 9
NODE_STRIDE = 0x40


def _node(next_addr: int, key: int) -> bytes:
    buf = bytearray(NODE_STRIDE)
    buf[0:4] = struct.pack("<I", next_addr)
    buf[0xC:0x10] = struct.pack("<I", key)
    return bytes(buf)


BUCKET_STRIDE = 0xC


def _mem() -> dict:
    return {
        LISTS: struct.pack("<I", NODE_A),
        LISTS + BUCKET_STRIDE: struct.pack("<I", NODE_A),
        NODE_A: _node(NODE_B, KEY_A),
        NODE_B: _node(0, KEY_B),
    }


def _check(h, key: int, bucket: int = 0):
    return h.check(
        "SoundList_Find",
        args=[LISTS, bucket, key],
        mem=_mem(),
        watch={LISTS: 0x18, NODE_A: NODE_STRIDE, NODE_B: NODE_STRIDE},
    )


def test_head_key_returns_head_node(h) -> None:
    result = _check(h, KEY_A)
    assert result.eax == NODE_A, (
        f"a key on the head node must return that node, eax={result.eax:#x}"
    )


def test_tail_key_returns_null(h) -> None:
    """Retail tests the successor first, so a match on the last node never happens."""
    result = _check(h, KEY_B)
    assert result.eax == 0, (
        f"a key on the tail node returns null in retail, eax={result.eax:#x}"
    )


def test_missing_key_returns_null(h) -> None:
    result = _check(h, KEY_A + KEY_B)
    assert result.eax == 0, f"an absent key returns null, eax={result.eax:#x}"


def test_second_bucket_is_independent(h) -> None:
    """The bucket stride is `0xc`; bucket 1 must read its own slot, not bucket 0's."""
    result = _check(h, KEY_A, bucket=1)
    assert result.eax == NODE_A, (
        f"bucket 1 must read lists+0xc, eax={result.eax:#x}"
    )
