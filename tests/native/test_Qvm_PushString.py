"""Dedicated differential test for Qvm_PushString (US retail VA 0x004BCE40).

Source under test: src/qtask/Qvm_PushString.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail pushes the type word on the type stack, rounds the string length including its
terminator up to a whole word count, copies the string into the string stack and pushes
that word count below it:

    004bce40 push ebx; 004bce41 push ebp; 004bce42 push esi; 004bce48 mov edi, esi;
    004bce4a or ecx, 0xffffffff; 004bce4f repne scasb; 004bce59 not ecx; 004bce61 add ecx, 3;
    004bce64 and ecx, 0xfffffffc; 004bce67 dec eax; 004bce68 mov dword ptr [edx + 0x1c], eax;
    004bce6b mov dword ptr [edi + eax*4], ebx; 004bce79 sub edi, ebx;
    004bce7b mov dword ptr [edx + 0x18], edi; ... 004bce99 rep movsd; 004bcea0 rep movsb;
    004bcea8 dec eax; 004bceaa mov dword ptr [edx + 0x18], eax; 004bceae mov dword ptr [ecx + eax*4], ebx;
    004bceb3 ret
"""
from __future__ import annotations

from tests.harness import u32

VM_SIZE = 0x40
ARENA_SIZE = 0x60
TYPES_SIZE = 0x20
STRING_SIZE = 0x20


def test_Qvm_PushString_pushes_the_type_and_the_string_with_its_word_count(h) -> None:
    assert h.emu.has_func("Qvm_PushString"), "Qvm_PushString left the active table"
    vm = h.alloc(VM_SIZE)
    string_arena = h.alloc(ARENA_SIZE)
    type_arena = h.alloc(TYPES_SIZE)
    text = h.alloc(STRING_SIZE)
    payload = b"hello\x00"
    vm_bytes = bytearray(b"\x00" * VM_SIZE)
    vm_bytes[0x18:0x1C] = u32(4)
    vm_bytes[0x1C:0x20] = u32(3)
    vm_bytes[0x24:0x28] = u32(string_arena)
    vm_bytes[0x28:0x2C] = u32(type_arena)
    mem = {
        vm: bytes(vm_bytes),
        text: payload + b"\xff" * (STRING_SIZE - len(payload)),
        string_arena: b"\x5a" * ARENA_SIZE,
        type_arena: b"\xa5" * TYPES_SIZE,
    }
    result = h.check("Qvm_PushString", [vm, text, 0x22], mem=mem,
                     watch={vm: VM_SIZE, string_arena: ARENA_SIZE, type_arena: TYPES_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(vm + 0x1C, 4) == u32(2)
    assert h.emu.read(type_arena + 8, 4) == u32(0x22)
    assert h.emu.read(vm + 0x18, 4) == u32(1)
    assert h.emu.read(string_arena + 8, len(payload)) == payload
    assert h.emu.read(string_arena + 4, 4) == u32(2)
