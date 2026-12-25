"""Dedicated differential test for StationaryGun_GetMuzzle (US retail VA 0x00475310).

Source under test: src/world/StationaryGun_GetMuzzle.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies ten dwords from the gun at +0x188 into the matrix argument and six
dwords from +0x170 into the position argument:

    00475310 mov eax, dword ptr [esp + 4]; 00475314 push esi; 00475315 push edi;
    00475316 mov edi, dword ptr [esp + 0x14]; 0047531a lea esi, [eax + 0x188];
    00475320 mov ecx, 0xa; 00475325 rep movsd;
    00475327 mov edi, dword ptr [esp + 0x10]; 0047532b lea esi, [eax + 0x170];
    00475331 mov ecx, 6; 00475336 rep movsd; 00475338 pop edi; 00475339 pop esi;
    0047533a ret
"""
from __future__ import annotations


def test_StationaryGun_GetMuzzle_copies_the_muzzle_and_matrix(h) -> None:
    assert h.emu.has_func("StationaryGun_GetMuzzle"), "StationaryGun_GetMuzzle left the table"
    gun = h.alloc(0x200)
    position = h.alloc(24)
    matrix = h.alloc(40)
    result = h.check(
        "StationaryGun_GetMuzzle", [gun, position, matrix],
        mem={gun: bytes((index * 17 + 3) & 0xFF for index in range(0x200)),
             position: b"\xff" * 24, matrix: b"\xff" * 40},
        watch={position: 24, matrix: 40},
    )
    assert result.status == "IDENTICAL", result.status
