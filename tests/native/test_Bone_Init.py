"""Dedicated differential test for Bone_Init (US retail VA 0x004D2F80).

Source under test: src/anim/Bone_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail zeroes 0x21 dwords of the bone, links it as the first child of the parent at +0x78
and carries the previous first child into the bone's +0x7c:

    004d2f80 mov edx, dword ptr [esp + 4]; 004d2f84 push edi; 004d2f85 mov ecx, 0x21;
    004d2f8a xor eax, eax; 004d2f8c mov edi, edx; 004d2f8e rep stosd;
    004d2f90 mov eax, dword ptr [esp + 0xc]; 004d2f94 mov dword ptr [edx + 0x78], 0;
    004d2f9b mov dword ptr [edx + 0x74], eax; 004d2f9e pop edi;
    004d2f9f mov ecx, dword ptr [eax + 0x78]; 004d2fa2 mov dword ptr [edx + 0x7c], ecx;
    004d2fa5 mov dword ptr [eax + 0x78], edx; 004d2fa8 ret
"""
from __future__ import annotations

from tests.harness import u32

BONE_SIZE = 0x90


def test_Bone_Init_zeroes_the_bone_and_links_it_under_its_parent(h) -> None:
    assert h.emu.has_func("Bone_Init"), "Bone_Init left the active table"
    bone = h.alloc(BONE_SIZE)
    parent = h.alloc(BONE_SIZE)
    previous_child = 0x11223300
    seeded_parent = bytearray(b"\x44" * BONE_SIZE)
    seeded_parent[0x78:0x7C] = u32(previous_child)
    result = h.check("Bone_Init", [bone, parent],
                     mem={bone: b"\x55" * BONE_SIZE, parent: bytes(seeded_parent)},
                     watch={bone: BONE_SIZE, parent: BONE_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(bone, 0x74) == bytes(0x74)
    assert h.emu.read(bone + 0x74, 4) == u32(parent)
    assert h.emu.read(bone + 0x78, 4) == u32(0)
    assert h.emu.read(bone + 0x7C, 4) == u32(previous_child)
    assert h.emu.read(parent + 0x78, 4) == u32(bone)
