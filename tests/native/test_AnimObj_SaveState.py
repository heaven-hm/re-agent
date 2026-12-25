"""Dedicated differential test for AnimObj_SaveState (US retail VA 0x0052AC10).

Source under test: src/anim/AnimObj_SaveState.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies six dwords from AnimObj+0x20 into msg[2], then ten dwords from AnimObj+0x70
into the primary block at +0x18, then the same six dwords into the primary block:

    0052ac10 push ebx; 0052ac11 mov ebx, dword ptr [esp + 8]; 0052ac17 mov edi, dword ptr [esp + 0x14];
    0052ac1b lea edx, [ebx + 0x20]; 0052ac1e mov ecx, 6; 0052ac25 mov eax, dword ptr [edi];
    0052ac27 mov edi, dword ptr [edi + 8]; 0052ac2a rep movsd; 0052ac2c lea esi, [ebx + 0x70];
    0052ac2f lea edi, [eax + 0x18]; 0052ac32 mov ecx, 0xa; 0052ac37 rep movsd;
    0052ac39 mov ecx, 6; 0052ac3e mov esi, edx; 0052ac40 mov edi, eax; 0052ac42 rep movsd;
    0052ac47 ret
"""
from __future__ import annotations

from tests.harness import u32

OBJECT_SIZE = 0x100
PRIMARY_SIZE = 0x60
SECONDARY_SIZE = 0x20


def test_AnimObj_SaveState_copies_the_blocks_into_both_message_targets(h) -> None:
    assert h.emu.has_func("AnimObj_SaveState"), "AnimObj_SaveState left the active table"
    anim_obj = h.alloc(OBJECT_SIZE)
    message = h.alloc(12)
    primary = h.alloc(PRIMARY_SIZE)
    secondary = h.alloc(SECONDARY_SIZE)
    object_bytes = bytes((index * 5 + 3) & 0xFF for index in range(OBJECT_SIZE))
    mem = {
        anim_obj: object_bytes,
        message: u32(primary) + u32(0) + u32(secondary),
        primary: b"\xaa" * PRIMARY_SIZE,
        secondary: b"\xbb" * SECONDARY_SIZE,
    }
    result = h.check("AnimObj_SaveState", [anim_obj, message], mem=mem,
                     watch={primary: PRIMARY_SIZE, secondary: SECONDARY_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(secondary, 0x18) == object_bytes[0x20:0x38]
    assert h.emu.read(primary + 0x18, 0x28) == object_bytes[0x70:0x98]
    assert h.emu.read(primary, 0x18) == object_bytes[0x20:0x38]
