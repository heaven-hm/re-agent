"""Dedicated differential test for ComputerMenu_GetPanel (retail VA 0x0046B050).

Exactly one src function under test: ``ComputerMenu_GetPanel``
(src/menu/ComputerMenu_GetPanel.c). It resolves the computer-menu pointer stored at
0x005BE2B0 and returns the guest pointer held at +0x20, resolved through the guest
address space. Each fixture seeds a different guest address in every word of the
0x40-byte menu block, so a wrong field offset returns a different pointer, and it
watches the whole block to prove the getter writes nothing.

A NULL menu pointer is not swept: both implementations dereference NULL + 0x20 there,
which is a fault rather than a behaviour to compare.

Compared against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

from tests.harness import u32

GLOBAL_ADDR = 0x005BE2B0
SPAN = 0x40
FIELD = 0x20
BASES = (0x00A00000, 0x00B00000)
WORDS = tuple(0x0B1E0000 + i * 0x10 for i in range(SPAN // 4))


def test_ComputerMenu_GetPanel(h) -> None:
    pattern = u32(*WORDS)
    for base in BASES:
        res = h.check(
            "ComputerMenu_GetPanel",
            [],
            mem={GLOBAL_ADDR: u32(base), base: pattern},
            watch={GLOBAL_ADDR: 4, base: SPAN},
        )
        expected = WORDS[FIELD // 4]
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"base={base:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
        assert (res.oracle_eax & 0xFFFFFFFF) == expected, (
            f"base={base:#x}: retail x86 returned {res.oracle_eax & 0xFFFFFFFF:#x}, "
            f"expected {expected:#x}"
        )
