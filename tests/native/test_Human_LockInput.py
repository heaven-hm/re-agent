"""Dedicated differential test for Human_LockInput (US retail VA 0x004635B0).

Source under test: src/human/Human_LockInput.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail zeroes 0x28 dwords at +0x110 and another 0x28 dwords at +0x1b0, then sets
the byte at +0x250:

    004635b0 mov edx, dword ptr [esp + 4]; 004635b4 push edi; 004635b5 mov ecx, 0x28;
    004635ba xor eax, eax; 004635bc lea edi, [edx + 0x110]; 004635c2 rep stosd;
    004635c4 mov ecx, 0x28; 004635c9 lea edi, [edx + 0x1b0]; 004635cf rep stosd;
    004635d1 mov byte ptr [edx + 0x250], 1; 004635d8 pop edi; 004635d9 ret
"""
from __future__ import annotations

from tests.harness import u32


def test_Human_LockInput_clears_two_word_arrays_and_sets_the_lock_flag(h) -> None:
    assert h.emu.has_func("Human_LockInput"), "Human_LockInput left the active table"
    human = h.alloc(0x300)
    result = h.check("Human_LockInput", [human], mem={human: b"\xff" * 0x300},
                     watch={human: 0x300})
    assert result.status == "IDENTICAL", result.status
    for base in (0x110, 0x1B0):
        for index in range(0x28):
            assert h.emu.read(human + base + index * 4, 4) == u32(0), f"word {base:#x}+{index}"
    assert h.emu.read(human + 0x250, 1) == b"\x01"
