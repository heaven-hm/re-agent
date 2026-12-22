"""Dedicated differential test for ComputerObjective_Get (retail VA 0x00467590).

Exactly one src function under test: ``ComputerObjective_Get``
(src/menu/ComputerObjective_Get.c). With a NULL base pointer retail returns
NULL; otherwise it returns base + 0x70 + index*0xCC. Both branches and the
entry stride are checked against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

from tests.harness import u32

BASE_ADDR = 0x005BDC78
HEADER = 0x70
SIZE = 0xCC
BASES = (0, 0x00A00000, 0x005BDD00)
INDICES = (0, 1, 2, 7)


def test_ComputerObjective_Get(h) -> None:
    for base in BASES:
        for index in INDICES:
            res = h.check(
                "ComputerObjective_Get",
                [index],
                mem={BASE_ADDR: u32(base)},
                watch={BASE_ADDR: 4},
            )
            expected = 0 if base == 0 else base + HEADER + index * SIZE
            assert (res.eax & 0xFFFFFFFF) == expected, (
                f"base={base:#x} index={index}: eax={res.eax & 0xFFFFFFFF:#x}, "
                f"expected {expected:#x}"
            )
