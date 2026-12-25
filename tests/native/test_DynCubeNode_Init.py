"""Dedicated differential test for DynCubeNode_Init (US retail VA 0x004C5C90).

Source under test: src/object/DynCubeNode_Init.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail initialises the node at the second argument (the first argument, `weight`, is never
read): two 0x8000 words at +0x38 and +0x3a, a zero byte at +0x30, the two stored dwords at
+4 and +0, ten cleared dwords at +8, the index at +0x34, zero at +0x3c, and returns 0:

    004c5c90 mov eax, dword ptr [esp + 8]; 004c5c94 mov edx, 0x8000; 004c5c99 xor ecx, ecx;
    004c5c9b mov word ptr [eax + 0x38], dx; 004c5c9f mov word ptr [eax + 0x3a], dx;
    004c5ca3 mov edx, dword ptr [esp + 0xc]; 004c5ca7 mov byte ptr [eax + 0x30], cl;
    004c5caa mov dword ptr [eax + 4], edx; 004c5cad mov edx, dword ptr [esp + 0x10];
    004c5cb1 mov dword ptr [eax], edx; 004c5cb3 mov edx, dword ptr [esp + 0x14];
    004c5cb7 mov dword ptr [eax + 8], ecx; ... 004c5cd2 mov dword ptr [eax + 0x2c], ecx;
    004c5cd5 mov dword ptr [eax + 0x34], edx; 004c5cd8 mov dword ptr [eax + 0x3c], ecx;
    004c5cdb ret
"""
from __future__ import annotations

from tests.harness import u32

NODE_SIZE = 0x40


def test_DynCubeNode_Init_initialises_the_node_and_returns_the_node(h) -> None:
    assert h.emu.has_func("DynCubeNode_Init"), "DynCubeNode_Init left the active table"
    node = h.alloc(NODE_SIZE)
    result = h.check("DynCubeNode_Init", [0x77, node, 0x11111111, 0x22222222, 0x33333333],
                     mem={node: b"\xee" * NODE_SIZE}, watch={node: NODE_SIZE})
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(node + 0x38, 2) == b"\x00\x80"
    assert h.emu.read(node + 0x3A, 2) == b"\x00\x80"
    assert h.emu.read(node + 0x30, 1) == b"\x00"
    assert h.emu.read(node + 0x04, 4) == u32(0x11111111)
    assert h.emu.read(node + 0x00, 4) == u32(0x22222222)
    assert h.emu.read(node + 0x08, 0x28) == bytes(0x28)
    assert h.emu.read(node + 0x34, 4) == u32(0x33333333)
    assert h.emu.read(node + 0x3C, 4) == u32(0)
    assert result.eax == node, "retail leaves eax holding the node pointer"
