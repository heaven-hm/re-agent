"""Dedicated differential test for ComputerObject_GetEvent2 (US retail VA 0x0053F584).

Retail returns the event slot stored in the byte at 0x0053F584 (`mov al, byte [0x0053F584]; ret`),
allocating it through TaskEvent_Alloc only when the slot is still 0xFF. The recovered body
returned zero on every path; it now returns the stored slot, which is what retail leaves in
AL. The fixture seeds the slot and compares eax and the slot against the oracle.
"""
from __future__ import annotations

GLOBAL = 0x0053F584


def test_ComputerObject_GetEvent2_returns_the_stored_slot(h) -> None:
    for slot in (0, 5, 0x7F):
        result = h.check("ComputerObject_GetEvent2", mem={GLOBAL: bytes([slot])}, watch={GLOBAL: 1})
        assert result.eax == slot, f"eax must be the stored slot {slot}, got {result.eax}"
        assert h.emu.read(GLOBAL, 1) == bytes([slot]), "the slot must be left untouched"


def test_ComputerObject_GetEvent2_allocates_a_slot_when_the_byte_is_free(h) -> None:
    result = h.check("ComputerObject_GetEvent2", mem={GLOBAL: b"\xff"}, watch={GLOBAL: 1})
    allocated = h.emu.read(GLOBAL, 1)
    assert allocated != b"\xff", "retail allocates through TaskEvent_Alloc when the slot is 0xFF"
    assert result.eax == allocated[0], "eax must be the freshly allocated slot"
