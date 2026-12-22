"""Dedicated differential test for Config_GetGraphicOptions (retail VA 0x00404590).

Exactly one src function under test: ``Config_GetGraphicOptions``
(src/config/Config_GetGraphicOptions.c). It returns 0x00BC2394 + index*0x564,
where index is read from 0x00BC2384.

The index is seeded with several values because index 0 hides a wrong stride:
retail scales by 0x564 bytes (ecx*0x159 dwords), and only a nonzero index
distinguishes that from byte-scaled index*0x159 arithmetic.
"""
from __future__ import annotations

from tests.harness import u32

INDEX_ADDR = 0x00BC2384
OPTIONS_BASE = 0x00BC2394
STRIDE = 0x564
INDICES = (0, 1, 2, 7, 0x10)


def test_Config_GetGraphicOptions(h) -> None:
    for index in INDICES:
        res = h.check(
            "Config_GetGraphicOptions",
            [],
            mem={INDEX_ADDR: u32(index)},
            watch={INDEX_ADDR: 4},
        )
        expected = OPTIONS_BASE + index * STRIDE
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"index={index}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
