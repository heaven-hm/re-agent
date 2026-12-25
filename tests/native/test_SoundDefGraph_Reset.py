"""Dedicated differential test for SoundDefGraph_Reset (US retail VA 0x004EA7B0).

Source under test: src/sound/SoundDefGraph_Reset.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

Retail restores the graph defaults: zero ranges, four -1 indices, unit scales
0x3f800000, clears the three flags and the two trailing dwords:

    004ea7b0 mov edx, dword ptr [esp + 4]; 004ea7b4 xor eax, eax;
    004ea7b6 mov dword ptr [edx + 0xa0], eax; ... mov dword ptr [edx + 0xb0], eax;
    004ea7d0 mov dword ptr [edx + 0xd8], 0xffffffff; ... [edx + 0xe4], 0xffffffff;
    004ea7f0 mov dword ptr [edx + 0xb8], 0x3f800000; ... [edx + 0xd0], 0x3f800000;
    004ea810 mov ecx, 0xb; 004ea815 lea eax, [edx + 0xe8]; 004ea81b lea esi, [edx + 0x114];
    004ea821 mov dword ptr [eax], 0x3f800000; 004ea827 mov dword ptr [esi], 0x3f800000;
    004ea82d add eax, 4; 004ea830 add esi, 4; 004ea833 dec ecx; 004ea834 jne 0x4ea821;
    004ea836 mov byte ptr [edx + 0x140], 0; 004ea83d mov byte ptr [edx + 0x160], 0;
    004ea844 mov byte ptr [edx + 0xd4], 0; 004ea84b mov dword ptr [edx + 0x180], eax? ...
    004ea856 ret
"""
from __future__ import annotations

from tests.harness import u32

GRAPH_SIZE = 0x190
UNIT_SCALE = 0x3F800000


def test_SoundDefGraph_Reset_restores_the_graph_defaults(h) -> None:
    assert h.emu.has_func("SoundDefGraph_Reset"), "SoundDefGraph_Reset left the active table"
    graph = h.alloc(GRAPH_SIZE)
    result = h.check("SoundDefGraph_Reset", [graph],
                     mem={graph: b"\xff" * GRAPH_SIZE},
                     watch={graph: GRAPH_SIZE})
    assert result.status == "IDENTICAL", result.status
    for offset in (0x88, 0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC, 0xB0, 0xB4,
                   0x180, 0x184):
        assert h.emu.read(graph + offset, 4) == u32(0), f"offset {offset:#x}"
    for offset in (0xD8, 0xDC, 0xE0, 0xE4):
        assert h.emu.read(graph + offset, 4) == u32(0xFFFFFFFF), f"offset {offset:#x}"
    assert h.emu.read(graph + 0xC4, 4) == u32(0xFFFFFFFF)
    assert h.emu.read(graph + 0xC8, 4) == u32(0)
    for offset in (0xB8, 0xBC, 0xC0, 0xCC, 0xD0):
        assert h.emu.read(graph + offset, 4) == u32(UNIT_SCALE), f"offset {offset:#x}"
    for index in range(0xB):
        assert h.emu.read(graph + 0xE8 + index * 4, 4) == u32(UNIT_SCALE), f"volume {index}"
        assert h.emu.read(graph + 0x114 + index * 4, 4) == u32(UNIT_SCALE), f"pan {index}"
    for offset in (0x140, 0x160, 0xD4):
        assert h.emu.read(graph + offset, 1) == b"\x00", f"flag {offset:#x}"
