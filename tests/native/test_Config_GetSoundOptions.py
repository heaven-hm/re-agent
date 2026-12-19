"""Dedicated differential test for Config_GetSoundOptions (retail VA 0x00404A70).

Exactly one src function under test: ``Config_GetSoundOptions``
(src/config/Config_GetSoundOptions.c). It returns 0x00BC25AC + index*0x564,
where index is read from 0x00BC2384. Nonzero indices are the cases that prove
the 0x564-byte profile stride against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

from tests.harness import u32

INDEX_ADDR = 0x00BC2384
OPTIONS_BASE = 0x00BC25AC
STRIDE = 0x564
INDICES = (0, 1, 2, 7, 0x10)


def test_Config_GetSoundOptions(h) -> None:
    for index in INDICES:
        res = h.check(
            "Config_GetSoundOptions",
            [],
            mem={INDEX_ADDR: u32(index)},
            watch={INDEX_ADDR: 4},
        )
        expected = OPTIONS_BASE + index * STRIDE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"index={index}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
