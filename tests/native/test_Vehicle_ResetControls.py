"""Dedicated differential test for Vehicle_ResetControls (US retail VA 0x004F4600).

Source under test: src/vehicle/Vehicle_ResetControls.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail zeroes eight dwords at vehicle+0x720..0x73c and the byte at vehicle+0x744 and
returns; a straight-line block the CFG gate refused.
"""
from __future__ import annotations

from tests.harness import u32

VEHICLE = 0x00B14000
SPAN = 0x750
ZEROED_DWORDS = [0x720, 0x724, 0x728, 0x72c, 0x730, 0x734, 0x738, 0x73c]
ZEROED_BYTE = 0x744


def test_Vehicle_ResetControls_clears_the_control_block(h) -> None:
    assert h.emu.has_func("Vehicle_ResetControls"), "Vehicle_ResetControls left the active table"
    mem = {VEHICLE: bytes([0xA5]) * SPAN}
    result = h.check("Vehicle_ResetControls", [VEHICLE], mem=mem, watch={VEHICLE: SPAN})
    assert result.status == "IDENTICAL", result.status
    for offset in ZEROED_DWORDS:
        assert h.emu.read(VEHICLE + offset, 4) == u32(0), (
            f"vehicle+{offset:#x} is {h.emu.read(VEHICLE + offset, 4)!r}"
        )
    assert h.emu.read(VEHICLE + ZEROED_BYTE, 1) == b"\x00", (
        f"vehicle+{ZEROED_BYTE:#x} is {h.emu.read(VEHICLE + ZEROED_BYTE, 1)!r}"
    )
    assert h.emu.read(VEHICLE + 0x700, 4) == bytes([0xA5]) * 4, "a neighbour dword changed"
    assert h.emu.read(VEHICLE + 0x748, 4) == bytes([0xA5]) * 4, "a neighbour dword changed"
