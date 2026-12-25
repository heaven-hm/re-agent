"""Dedicated differential test for SCamera_GetDetectInfo (US retail VA 0x00442A30).

Source under test: src/scamera/SCamera_GetDetectInfo.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail calls SCamera_GetDetectMask (0x00443670), stores the mask at the output, sets the
two flag bytes and copies six dwords from the camera's +0x20:

    00442a30 push ebx; 00442a31 push esi; 00442a32 push edi; 00442a33 call 0x443670;
    00442a38 mov ecx, dword ptr [esp + 0x14]; 00442a3c mov edx, 1;
    00442a41 mov dword ptr [ecx], eax; 00442a43 mov eax, dword ptr [esp + 0x10];
    00442a47 mov dword ptr [ecx + 0x20], edx; 00442a4a lea edi, [ecx + 8];
    00442a4d mov bl, byte ptr [eax + 0x170]; 00442a53 mov byte ptr [ecx + 0x25], dl;
    00442a56 test bl, bl; 00442a58 sete bl; 00442a5b mov byte ptr [ecx + 0x24], bl;
    00442a5e lea esi, [eax + 0x20]; 00442a61 mov ecx, 6; 00442a66 rep movsd;
    00442a68 pop edi; 00442a69 pop esi; 00442a6a pop ebx; 00442a6b ret
"""
from __future__ import annotations

from tests.harness import u32

CAMERA_SIZE = 0x180
OUT_SIZE = 0x40
DETECT_MASK = 0x0057C198


def test_SCamera_GetDetectInfo_publishes_the_mask_flags_and_six_dwords(h) -> None:
    assert h.emu.has_func("SCamera_GetDetectInfo"), "SCamera_GetDetectInfo left the active table"
    camera = h.alloc(CAMERA_SIZE)
    out = h.alloc(OUT_SIZE)
    seeded_camera = bytearray((index * 3 + 1) & 0xFF for index in range(CAMERA_SIZE))
    seeded_camera[0x170] = 0
    result = h.check("SCamera_GetDetectInfo", [camera, out],
                     mem={DETECT_MASK: u32(0x5A5A1234), camera: bytes(seeded_camera),
                          out: b"\x77" * OUT_SIZE},
                     watch={out: OUT_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(out, 4) == u32(0x5A5A1234)
    assert h.emu.read(out + 0x20, 4) == u32(1)
    assert h.emu.read(out + 0x24, 1) == b"\x01"
    assert h.emu.read(out + 0x25, 1) == b"\x01"
    assert h.emu.read(out + 8, 0x18) == bytes(seeded_camera[0x20:0x38])


def test_SCamera_GetDetectInfo_reports_a_hidden_camera(h) -> None:
    assert h.emu.has_func("SCamera_GetDetectInfo"), "SCamera_GetDetectInfo left the active table"
    camera = h.alloc(CAMERA_SIZE)
    out = h.alloc(OUT_SIZE)
    seeded_camera = bytearray((index * 7 + 2) & 0xFF for index in range(CAMERA_SIZE))
    seeded_camera[0x170] = 1
    result = h.check("SCamera_GetDetectInfo", [camera, out],
                     mem={DETECT_MASK: u32(0x0000FFFF), camera: bytes(seeded_camera),
                          out: b"\x11" * OUT_SIZE},
                     watch={out: OUT_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(out + 0x24, 1) == b"\x00"
    assert h.emu.read(out, 4) == u32(0x0000FFFF)
