"""Dedicated differential test for ComputerMenu_SetPanel (retail VA 0x0046B060).

Exactly one src function under test: ``ComputerMenu_SetPanel``
(src/menu/ComputerMenu_SetPanel.c). It resolves the computer-menu pointer stored at
0x005BE2B0 and stores its Task pointer argument at +0x20 as a guest address. Each
fixture seeds a sentinel in every word of the 0x40-byte menu block and watches the
whole block afterwards, so a wrong field offset, an extra write or a host pointer
leaking into guest memory shows up as a memory difference against retail.

A NULL menu pointer is not swept: both implementations store to NULL + 0x20 there,
which is a fault rather than a behaviour to compare.

Compared against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

from tests.harness import u32

GLOBAL_ADDR = 0x005BE2B0
SPAN = 0x40
FIELD = 0x20
BASES = (0x00A00000, 0x00B00000)
VALUES = (0, 4, 0x00A00100, 0x7FFFFFFF, 0x80000000, 0x5EED1234)
SENTINEL = 0xC0FFEE00


def test_ComputerMenu_SetPanel(h) -> None:
    seed = u32(*([SENTINEL] * (SPAN // 4)))
    for base in BASES:
        for value in VALUES:
            h.check(
                "ComputerMenu_SetPanel",
                [value],
                mem={GLOBAL_ADDR: u32(base), base: seed},
                watch={GLOBAL_ADDR: 4, base: SPAN},
            )
            block = h.emu.read(base, SPAN)
            expected = list(u32(*([SENTINEL] * (SPAN // 4))))
            expected[FIELD : FIELD + 4] = list(u32(value))
            assert block == bytes(expected), (
                f"base={base:#x} value={value:#x}: menu block={block.hex()}, "
                f"expected {bytes(expected).hex()}"
            )
