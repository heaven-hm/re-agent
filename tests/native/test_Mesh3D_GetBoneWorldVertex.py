"""Dedicated differential test for Mesh3D_GetBoneWorldVertex (US retail VA 0x004D0930).

Source under test: src/render/Mesh3D_GetBoneWorldVertex.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reads the out pointer and zeroes six dwords of it in the order 0, 8, 0x10, 4, 0xc, 0x14,
leaving eax and ecx as the caller's argument word:

    004d0930 mov eax, dword ptr [esp + 4] (8b 44 24 04); 004d0934 xor ecx, ecx (33 c9);
    004d0936 mov dword ptr [eax], ecx (89 08); 004d0938 mov dword ptr [eax + 8], ecx (89 48 08);
    004d093b mov dword ptr [eax + 0x10], ecx (89 48 10); 004d093e mov dword ptr [eax + 4], ecx (89 48 04);
    004d0941 mov dword ptr [eax + 0xc], ecx (89 48 0c); 004d0944 mov dword ptr [eax + 0x14], ecx (89 48 14);
    004d0947 ret (c3)
"""
from __future__ import annotations

OUT = 0x00B13000
OUT_SPAN = 0x18


def test_Mesh3D_GetBoneWorldVertex_clears_six_dwords(h) -> None:
    assert h.emu.has_func("Mesh3D_GetBoneWorldVertex"), "Mesh3D_GetBoneWorldVertex left the active table"
    mem = {OUT: bytes([0xFF]) * OUT_SPAN, OUT + OUT_SPAN: bytes([0xA5]) * 4}
    result = h.check(
        "Mesh3D_GetBoneWorldVertex",
        [OUT],
        mem=mem,
        watch={OUT: OUT_SPAN + 4},
    )
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(OUT, OUT_SPAN) == b"\x00" * OUT_SPAN, (
        f"out block is {h.emu.read(OUT, OUT_SPAN).hex()}"
    )
    assert h.emu.read(OUT + OUT_SPAN, 4) == bytes([0xA5]) * 4, "the byte above the block changed"
