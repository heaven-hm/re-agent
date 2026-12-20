"""Dedicated differential test for QCube_FlushCache (US retail VA 0x004D2A20).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_lod_qcube.py :: test_flush_cache
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import random
import struct

import pytest

from tests.harness import u32


POOL_BASES = (0xB12B60, 0xB12C40, 0xB16CC0)
CACHE = 0xB04340


def make_pool(e, base, size, stride, count, used):
    data = e.alloc(stride * count)
    free = e.alloc(4 * count)
    perm = list(range(count))
    random.Random(base).shuffle(perm)
    data_buf = bytearray(stride * count)
    for slot, idx in enumerate(perm):
        e.write(free + 4 * slot, u32(idx))
        struct.pack_into("<I", data_buf, idx * stride + size, slot)
    e.write(data, bytes(data_buf))
    e.write(base, struct.pack("<6I", data, free, used, count, stride, size))
    return data, perm


CASES = ["empty", 0, 1, 2]


@pytest.mark.parametrize("case", CASES)
def test_QCube_FlushCache(h, case) -> None:
    # Input: three QCube pools (used/count/stride/size) at 0xB12B60 etc. and
    # 2048 cache entries at 0xB04340 (slot index at +0x10, kind at +0x14,
    # object pointer at +0x18). Active entries reference pool objects.
    # Expected: every entry clears its pointer and index; active entries swap
    # out of their pool used/free arrays identically to retail.
    def setup(e, c=case):
        pools = [make_pool(e, b, 0x20 + 8 * i, 0x40, 8, 6) for i, b in enumerate(POOL_BASES)]
        buf = bytearray(0x1C * 0x800)
        for i in range(0x800):
            struct.pack_into("<I", buf, 0x1C * i + 0x10, i)
        if c != "empty":
            rng = random.Random(c)
            used = [list(p[1][:6]) for p in pools]
            for i in rng.sample(range(0x800), 9):
                kind = rng.randrange(3)
                if not used[kind]:
                    continue
                idx = used[kind].pop(rng.randrange(len(used[kind])))
                struct.pack_into("<iI", buf, 0x1C * i + 0x14, kind, pools[kind][0] + idx * 0x40)
        e.write(CACHE, bytes(buf))
        return ()

    res = h.check("QCube_FlushCache", setup=setup, check_eax=False)
    assert res.eax == res.retail_eax
