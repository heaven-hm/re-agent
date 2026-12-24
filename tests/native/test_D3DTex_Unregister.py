"""Differential test for D3DTex_Unregister (US retail VA 0x00509920).

Retail calls D3DTex_Shutdown (0x0050bd70) and tail-jumps to Debug_Log
(0x004c1780). D3DTex_Shutdown frees the pool at 0x00A7C128, so the case seeds a
real Mem_Alloc-shaped block behind that pool head; only crt_free is faked.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block

POOL = 0x00A7C128
CRT_FREE = 0x004A6A50


def test_D3DTex_Unregister(h) -> None:
    bases: list[int] = []

    def setup(harness):
        base, user = mem_block(harness, 64)
        bases.append(base)
        harness.write(POOL, struct.pack("<I", user))
        link_mem_blocks(harness, bases)

    h.check("D3DTex_Unregister", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
    assert h.emu.calls(1) == [(CRT_FREE, [bases[0]])]
    assert h.emu.read(POOL, 4) == b"\0\0\0\0"
