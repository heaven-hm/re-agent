"""Dedicated differential test for Sound_SetListener (US retail VA 0x00496E00).

Source under test: src/sound/Sound_SetListener.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail copies ten dwords from the matrix argument into 0x005CA160, six from the
position into 0x005CA138 and six from the velocity into 0x00676AB8:

    00496e00 push esi; 00496e01 mov esi, dword ptr [esp + 8]; 00496e05 push edi;
    00496e06 mov ecx, 0xa; 00496e0b mov edi, 0x5ca160; 00496e10 rep movsd;
    00496e12 mov esi, dword ptr [esp + 0x10]; 00496e16 mov ecx, 6;
    00496e1b mov edi, 0x5ca138; 00496e20 rep movsd;
    00496e22 mov esi, dword ptr [esp + 0x14]; 00496e26 mov ecx, 6;
    00496e2b mov edi, 0x676ab8; 00496e30 rep movsd; 00496e32 pop edi; 00496e33 pop esi;
    00496e34 ret
"""
from __future__ import annotations

LISTENER_MATRIX = 0x005CA160
LISTENER_POSITION = 0x005CA138
LISTENER_VELOCITY = 0x00676AB8


def test_Sound_SetListener_copies_the_matrix_position_and_velocity(h) -> None:
    assert h.emu.has_func("Sound_SetListener"), "Sound_SetListener left the active table"
    matrix = h.alloc(40)
    position = h.alloc(24)
    velocity = h.alloc(24)
    mem = {
        matrix: bytes((index * 7 + 1) & 0xFF for index in range(40)),
        position: bytes((index * 11 + 3) & 0xFF for index in range(24)),
        velocity: bytes((index * 13 + 5) & 0xFF for index in range(24)),
        LISTENER_MATRIX: b"\xff" * 40,
        LISTENER_POSITION: b"\xff" * 24,
        LISTENER_VELOCITY: b"\xff" * 24,
    }
    watch = {LISTENER_MATRIX: 40, LISTENER_POSITION: 24, LISTENER_VELOCITY: 24}
    result = h.check("Sound_SetListener", [matrix, position, velocity], mem=mem, watch=watch)
    assert result.status == "IDENTICAL", result.status
