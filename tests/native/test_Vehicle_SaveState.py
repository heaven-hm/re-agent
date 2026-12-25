"""Dedicated differential test for Vehicle_SaveState (US retail VA 0x004F46E0).

Source under test: src/vehicle/Vehicle_SaveState.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail writes the vehicle state into the primary and secondary blocks named by the
message pointer and returns:

    004f46e0 mov edx, dword ptr [esp + 4]; 004f46e6 mov ebp, dword ptr [esp + 0x10];
    004f46f1 mov eax, dword ptr [ebp]; 004f46f9 lea ebx, [edx + 0x20];
    004f46fc mov dword ptr [esi], edi; ... 004f470d mov ecx, 6; 004f4714 rep movsd;
    004f4716 mov edi, dword ptr [ebp + 8]; 004f4719 mov ecx, 6; 004f4720 rep movsd;
    004f4722 lea esi, [edx + 0x70]; 004f4725 lea edi, [eax + 0x28]; 004f4728 mov ecx, 0xa;
    004f472d rep movsd; 004f472f mov ecx, dword ptr [edx + 0x720]; ... 004f4777 mov dword ptr [eax + 0x6c], edx;
    004f477b ret
"""
from __future__ import annotations

from tests.harness import u32

VEHICLE_SIZE = 0x740
PRIMARY_SIZE = 0x80
SECONDARY_SIZE = 0x40


def test_Vehicle_SaveState_writes_both_message_blocks(h) -> None:
    assert h.emu.has_func("Vehicle_SaveState"), "Vehicle_SaveState left the active table"
    vehicle = h.alloc(VEHICLE_SIZE)
    message = h.alloc(12)
    primary = h.alloc(PRIMARY_SIZE)
    secondary = h.alloc(SECONDARY_SIZE)
    vehicle_bytes = bytes((index * 3 + 9) & 0xFF for index in range(VEHICLE_SIZE))
    mem = {
        vehicle: vehicle_bytes,
        message: u32(primary) + u32(0) + u32(secondary),
        primary: b"\xaa" * PRIMARY_SIZE,
        secondary: b"\xbb" * SECONDARY_SIZE,
    }
    result = h.check("Vehicle_SaveState", [vehicle, message], mem=mem,
                     watch={primary: PRIMARY_SIZE, secondary: SECONDARY_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(primary, 12) == vehicle_bytes[0x108:0x114]
    assert h.emu.read(primary + 0x10, 0x18) == vehicle_bytes[0x20:0x38]
    assert h.emu.read(secondary, 0x18) == vehicle_bytes[0x20:0x38]
    assert h.emu.read(primary + 0x28, 0x28) == vehicle_bytes[0x70:0x98]
    assert h.emu.read(primary + 0x50, 0x20) == vehicle_bytes[0x720:0x740]
