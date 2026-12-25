"""Dedicated differential test for BoneObj_SetOrientation (US retail VA 0x004D5790).

Source under test: src/anim/BoneObj_SetOrientation.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail stores the bone index at +0, the mode at +4 and copies the five dwords of the
quaternion to +8:

    004d5790 mov eax, dword ptr [esp + 4]; 004d5794 mov ecx, dword ptr [esp + 8];
    004d5798 mov edx, dword ptr [esp + 0xc]; 004d579c push esi;
    004d579d mov esi, dword ptr [esp + 0x14]; 004d57a1 push edi;
    004d57a2 mov dword ptr [eax], ecx; 004d57a4 lea edi, [eax + 8];
    004d57a7 mov ecx, 5; 004d57ac mov dword ptr [eax + 4], edx; 004d57af rep movsd;
    004d57b1 pop edi; 004d57b2 pop esi; 004d57b3 ret
"""
from __future__ import annotations

from tests.harness import u32

ORIENT_SIZE = 0x20
QUAT_SIZE = 0x14


def test_BoneObj_SetOrientation_stores_the_header_and_copies_the_quaternion(h) -> None:
    assert h.emu.has_func("BoneObj_SetOrientation"), "BoneObj_SetOrientation left the active table"
    orient = h.alloc(ORIENT_SIZE)
    quat = h.alloc(QUAT_SIZE)
    quat_bytes = bytes((index * 5 + 3) & 0xFF for index in range(QUAT_SIZE))
    result = h.check("BoneObj_SetOrientation", [orient, 0x12, 0x3456, quat],
                     mem={orient: b"\x99" * ORIENT_SIZE, quat: quat_bytes},
                     watch={orient: ORIENT_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(orient + 0, 4) == u32(0x12)
    assert h.emu.read(orient + 4, 4) == u32(0x3456)
    assert h.emu.read(orient + 8, QUAT_SIZE) == quat_bytes
