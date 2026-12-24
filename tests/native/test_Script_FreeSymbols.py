"""Dedicated differential test for Script_FreeSymbols (US retail VA 0x004BAD40).

Retail clears the symbol table at 0x00A43E88, then walks the reference-block
chain from 0x00A43EA0 by each block's first dword, releasing a block only while
its successor is non-null (the last block survives).  The generated body passed
the address of the 0x00A43EA0 global itself instead of the head block it holds,
and did not dereference it.

The fixture builds two Mem_Alloc-shaped blocks: the first is linked to the
second, the second terminates the chain.  Releasing the first block runs the
real chain Script_FreeRefBlock -> List_Remove -> Mem_Free -> List_Remove with
only crt_free (0x004A6A50) faked on both sides.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import MEM_COUNT, mem_block

CRT_FREE = 0x004A6A50
SYMBOL_TABLE = 0x00A43E88
SYMBOL_HEAD = 0x00A43EA0
REFERENCE_COUNT = 0x00A43E8C


def test_Script_FreeSymbols_releases_the_chain_head(h) -> None:
    state: dict[str, int] = {}

    def setup(e):
        base0, node0 = mem_block(e, 0x30)
        base1, node1 = mem_block(e, 0x30)
        link = e.alloc(8)
        safe1 = e.alloc(8)
        safe2 = e.alloc(8)
        e.write(node0, struct.pack("<II", node1, link))
        e.write(node1, struct.pack("<II", 0, 0xFFFFFFFF))
        e.write(base0, struct.pack("<II", safe1, safe2))
        e.write(SYMBOL_TABLE, struct.pack("<I", 0))
        e.write(SYMBOL_HEAD, struct.pack("<I", node0))
        e.write(REFERENCE_COUNT, struct.pack("<I", 0))
        e.write(MEM_COUNT, struct.pack("<i", 1))
        state.update(base0=base0, node0=node0, base1=base1, node1=node1,
                     link=link, safe1=safe1, safe2=safe2)
        return ()

    h.check(
        "Script_FreeSymbols",
        setup=setup,
        fakes={CRT_FREE: (1, 0, 0)},
    )
