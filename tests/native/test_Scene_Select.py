"""Dedicated differential test for Scene_Select (US retail VA 0x00497620).

Source under test: src/render/Scene_Select.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail bumps the selection counter, copies 0x13 dwords of the scene into the global
selected-scene block at 0x00BCABA0 and, when the argument is non-zero, clears the scene's
first two dwords and links it at the tail of the list at 0x00684100:

    00497620 mov eax, dword ptr [esp + 4]; 00497624 mov edx, dword ptr [0x684110];
    0049762c mov ecx, 0x13; 00497633 mov edi, 0xbcaba0; 00497638 inc edx;
    00497639 rep movsd; 0049763b mov ecx, dword ptr [esp + 0x10]; 00497640 test ecx, ecx;
    00497642 mov dword ptr [0x684110], edx; 00497649 je 0x497666;
    00497651 mov dword ptr [eax + 4], 0; 00497658 mov dword ptr [eax], 0;
    0049765e call 0x4af8f0; 00497666 ret
"""
from __future__ import annotations

from tests.harness import u32

SCENE_SELECT_COUNT = 0x00684110
ACTIVE_SCENE = 0x00BCABA0
SCENE_LIST = 0x00684100
SCENE_SIZE = 0x60


def test_Scene_Select_copies_the_scene_and_links_it_when_selected(h) -> None:
    assert h.emu.has_func("Scene_Select"), "Scene_Select left the active table"
    scene = h.alloc(SCENE_SIZE)
    list_head = SCENE_LIST + 4
    mem = {
        scene: bytes((index * 9 + 1) & 0xFF for index in range(SCENE_SIZE)),
        SCENE_SELECT_COUNT: u32(7),
        ACTIVE_SCENE: b"\xee" * 0x4C,
        SCENE_LIST: u32(0) + u32(0) + u32(list_head),
    }
    watch = {ACTIVE_SCENE: 0x4C, SCENE_SELECT_COUNT: 4, SCENE_LIST: 12, scene: SCENE_SIZE}
    result = h.check("Scene_Select", [scene, 1], mem=mem, watch=watch)
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(SCENE_SELECT_COUNT, 4) == u32(8)
    assert h.emu.read(ACTIVE_SCENE, 0x4C) == mem[scene][:0x4C]
    assert h.emu.read(SCENE_LIST + 8, 4) == u32(scene)


def test_Scene_Select_leaves_the_list_alone_when_not_selected(h) -> None:
    assert h.emu.has_func("Scene_Select"), "Scene_Select left the active table"
    scene = h.alloc(SCENE_SIZE)
    mem = {
        scene: bytes((index * 5 + 3) & 0xFF for index in range(SCENE_SIZE)),
        SCENE_SELECT_COUNT: u32(1),
        ACTIVE_SCENE: b"\xaa" * 0x4C,
        SCENE_LIST: u32(0) + u32(0) + u32(SCENE_LIST + 4),
    }
    watch = {ACTIVE_SCENE: 0x4C, SCENE_SELECT_COUNT: 4, scene: SCENE_SIZE}
    result = h.check("Scene_Select", [scene, 0], mem=mem, watch=watch)
    assert result.status == "IDENTICAL", result.status
    assert h.emu.read(scene, 0x4C) == mem[scene][:0x4C]
