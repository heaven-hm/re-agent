"""Dedicated differential test for Vehicle_LoadState (US retail VA 0x004F4780).

Source under test: src/vehicle/Vehicle_LoadState.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail reads the state block through the message pointer and restores three dwords at
Vehicle+0x108, ten dwords at +0x70 and eight dwords at +0x720:

    004f4780 mov eax, dword ptr [esp + 8]; 004f4784 mov edx, dword ptr [esp + 4];
    004f478a mov eax, dword ptr [eax]; 004f478c lea ecx, [edx + 0x108];
    004f4792 mov esi, eax; 004f4794 mov edi, dword ptr [esi]; 004f4796 mov dword ptr [ecx], edi;
    004f47a7 lea esi, [eax + 0x28]; 004f47aa mov ecx, 0xa; 004f47af rep movsd;
    004f47b1 mov ecx, dword ptr [eax + 0x50]; ... 004f47f4 mov dword ptr [edx + 0x73c], eax;
    004f47fb ret
"""
from __future__ import annotations

from tests.harness import u32

VEHICLE_SIZE = 0x740
BLOCK_SIZE = 0x80


def test_Vehicle_LoadState_restores_the_three_blocks(h) -> None:
    assert h.emu.has_func("Vehicle_LoadState"), "Vehicle_LoadState left the active table"
    vehicle = h.alloc(VEHICLE_SIZE)
    message = h.alloc(8)
    block = h.alloc(BLOCK_SIZE)
    block_bytes = bytes((index * 7 + 5) & 0xFF for index in range(BLOCK_SIZE))
    mem = {vehicle: b"\xcc" * VEHICLE_SIZE, message: u32(block), block: block_bytes}
    result = h.check("Vehicle_LoadState", [vehicle, message], mem=mem,
                     watch={vehicle: VEHICLE_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(vehicle + 0x108, 12) == block_bytes[0:12]
    assert h.emu.read(vehicle + 0x70, 0x28) == block_bytes[0x28:0x50]
    assert h.emu.read(vehicle + 0x720, 0x20) == block_bytes[0x50:0x70]
