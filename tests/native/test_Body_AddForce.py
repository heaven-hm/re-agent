"""Dedicated differential test for Body_AddForce (US retail VA 0x004ECF50).

Source under test: src/human/Body_AddForce.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies the six dwords of a force record into the matrix table slot selected by the
count at Body+0x5c and increments that count:

    004ecf50 mov eax, dword ptr [esp + 4]; 004ecf54 push esi;
    004ecf55 mov esi, dword ptr [esp + 0xc]; 004ecf59 push edi;
    004ecf5a mov ecx, dword ptr [eax + 0x5c]; 004ecf5d mov edx, dword ptr [eax + 0x54];
    004ecf60 lea ecx, [ecx + ecx*2]; 004ecf63 lea edi, [edx + ecx*8];
    004ecf66 mov ecx, 6; 004ecf6b rep movsd; 004ecf6d mov ecx, dword ptr [eax + 0x5c];
    004ecf70 pop edi; 004ecf71 inc ecx; 004ecf72 pop esi;
    004ecf73 mov dword ptr [eax + 0x5c], ecx; 004ecf76 ret
"""
from __future__ import annotations

from tests.harness import u32

BODY_SIZE = 0x70
MATRIX_SIZE = 0x40
MATRIX_POINTER = 0x54
FORCE_COUNT = 0x5C


def test_Body_AddForce_copies_the_force_record_into_the_slot_and_counts_it(h) -> None:
    assert h.emu.has_func("Body_AddForce"), "Body_AddForce left the active table"
    body = h.alloc(BODY_SIZE)
    force = h.alloc(0x18)
    matrix = h.alloc(MATRIX_SIZE)
    seeded_body = bytearray(b"\x33" * BODY_SIZE)
    seeded_body[MATRIX_POINTER:MATRIX_POINTER + 4] = u32(matrix)
    seeded_body[FORCE_COUNT:FORCE_COUNT + 4] = u32(1)
    mem = {
        body: bytes(seeded_body),
        force: bytes((index * 9 + 1) & 0xFF for index in range(0x18)),
        matrix: b"\xaa" * MATRIX_SIZE,
    }
    result = h.check("Body_AddForce", [body, force], mem=mem,
                     watch={body: BODY_SIZE, matrix: MATRIX_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(body + FORCE_COUNT, 4) == u32(2)
    assert h.emu.read(matrix + 0x18, 0x18) == bytes((index * 9 + 1) & 0xFF for index in range(0x18))
    assert h.emu.read(matrix, 0x18) == b"\xaa" * 0x18
