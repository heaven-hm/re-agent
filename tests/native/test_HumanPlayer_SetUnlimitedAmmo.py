"""Dedicated differential test for HumanPlayer_SetUnlimitedAmmo (retail VA 0x00410360).

Exactly one function per test file: this file tests only
``HumanPlayer_SetUnlimitedAmmo`` (src/human/HumanPlayer_SetUnlimitedAmmo.c). It is
a void(void) command-line/cheat thunk that enables unlimited ammo. The verified
retail and active C11 access width is one byte at 0x0056E214: it sets that flag
byte to 1 and leaves every adjacent byte untouched (the decompiler's
int-looking assignment does not imply a dword store here). The default batch
only exercises zeroed scratch state, so this plants a nonzero old flag byte
plus sentinel neighbour bytes and verifies the exact byte mutation, SET-to-1
value, write width and absence of overrun against US retail through igi1 DIFF
and the external Unicorn oracle.
"""
from __future__ import annotations

FLAG_ADDR = 0x0056E214
REGION_SIZE = 16
OLD_FLAG_BYTE = 0xFF
SENTINEL = 0xA5
ENABLED = 0x01


def test_HumanPlayer_SetUnlimitedAmmo(h) -> None:
    region = bytearray(bytes([SENTINEL]) * REGION_SIZE)
    region[0] = OLD_FLAG_BYTE  # prior flag value (nonzero, not 1); neighbours are sentinel

    res = h.check(
        "HumanPlayer_SetUnlimitedAmmo",
        [],
        mem={FLAG_ADDR: bytes(region)},
        watch={FLAG_ADDR: REGION_SIZE},
    )

    expected = bytearray(bytes([SENTINEL]) * REGION_SIZE)
    expected[0] = ENABLED  # byte store: flag set to 1, adjacent bytes preserved

    assert h.emu.read(FLAG_ADDR, REGION_SIZE) == bytes(expected), (
        "unlimited-ammo byte flag set/width/neighbour bytes differ from the retail contract"
    )
    assert h.emu.read(FLAG_ADDR, 1) == b"\x01"
    assert res.eax is not None
