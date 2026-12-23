"""Dedicated differential test for AppContext_SetActiveCallback (US retail VA 0x0048F180).

Retail loads both arguments into registers, stores them, and returns with eax still
holding the **first** argument: `mov eax,[esp+4]; mov ecx,[esp+8]; mov [glob],eax;
mov [glob2],ecx; ret`. The body returned 0. Both arguments are distinct non-zero values,
so a body returning the second argument, a constant, or nothing cannot pass.
"""
from __future__ import annotations

import struct

FIRST = 0x1111AAAA
SECOND = 0x2222BBBB
FIRST_GLOBAL = 0x005C8C18
SECOND_GLOBAL = 0x005C8C1C


def test_AppContext_SetActiveCallback_returns_the_first_argument(h) -> None:
    result = h.check("AppContext_SetActiveCallback", setup=lambda harness: [FIRST, SECOND])
    assert result.eax == FIRST, (
        f"eax must be the first argument (retail never reloads it), got 0x{result.eax:08X}"
    )
    assert h.emu.read(FIRST_GLOBAL, 4) == struct.pack("<I", FIRST)
    assert h.emu.read(SECOND_GLOBAL, 4) == struct.pack("<I", SECOND)


def test_AppContext_SetActiveCallback_returns_the_first_argument_when_it_is_smaller(h) -> None:
    result = h.check("AppContext_SetActiveCallback", setup=lambda harness: [7, 9])
    assert result.eax == 7, f"eax must be the first argument, got 0x{result.eax:08X}"
    assert h.emu.read(FIRST_GLOBAL, 4) == struct.pack("<I", 7)
    assert h.emu.read(SECOND_GLOBAL, 4) == struct.pack("<I", 9)
