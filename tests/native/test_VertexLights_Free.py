"""Dedicated differential test for VertexLights_Free (US retail VA 0x00523670).

Retail walks the vertex-light volume: the dword at the block is the entry count, each entry is
three dwords and the first two are Mem blocks to free (and zero) when the first is non-zero; the
volume block itself is freed last. The fixture builds real Mem_Alloc-shaped blocks for the volume
and its entries so the real Mem_Free runs on both sides, and sweeps an empty volume, one entry and
a volume whose first entry is zeroed against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

from tests.fixtures.res_sprite import link_mem_blocks, mem_block

CRT_FREE = 0x004A6A50

VOLUME = 0x20

CASES = (
    (),
    ((True, True),),
    ((False, False), (True, True)),
)


def test_VertexLights_Free(h) -> None:
    for entries in CASES:
        def setup(e, entries=entries):
            volume_base, volume = mem_block(e, VOLUME)
            bases = [volume_base]
            blob = bytearray(VOLUME)
            struct.pack_into("<i", blob, 0, len(entries))
            for index, (first, second) in enumerate(entries):
                offset = 4 + index * 12
                if first:
                    base, user = mem_block(e, 0x10)
                    bases.append(base)
                    struct.pack_into("<I", blob, offset, user)
                if second:
                    base, user = mem_block(e, 0x10)
                    bases.append(base)
                    struct.pack_into("<I", blob, offset + 4, user)
            e.write(volume, bytes(blob))
            link_mem_blocks(e, bases)
            return (volume,)

        h.check("VertexLights_Free", setup=setup, fakes={CRT_FREE: (1, 0, 0)})
