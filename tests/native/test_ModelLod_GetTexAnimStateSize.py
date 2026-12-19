"""Dedicated differential test for ModelLod_GetTexAnimStateSize.

Exactly one src function under test: ``ModelLod_GetTexAnimStateSize``
(src/render/ModelLod_GetTexAnimStateSize.c, retail VA 0x004D0E50). It walks
ModelLod (mesh pointer at 0x0C) -> Mesh (int32 animCount at 0x10) and returns
``(uint32_t)animCount << 2`` truncated back to int32. The harness allocates
both guest structs, so eax and every buffer are compared against US retail
through igi1 DIFF + Unicorn. Boundary counts exercise the shift overflow:
0, 1, 0x3FFFFFFF, 0x40000000 (result 0), -1 (result 0xFFFFFFFC) and
-2147483648 (result 0).
"""
from __future__ import annotations

import struct

LOD_SIZE = 0x1C
MESH_SIZE = 0x18


def test_ModelLod_GetTexAnimStateSize(h) -> None:
    for count in (0, 1, 0x3FFFFFFF, 0x40000000, -1, -0x80000000):
        made: dict[str, int] = {}

        def setup(harness, count=count, made=made):
            mesh_blob = bytearray(MESH_SIZE)
            struct.pack_into("<i", mesh_blob, 0x10, count)
            mesh = harness.alloc(bytes(mesh_blob))
            lod_blob = bytearray(LOD_SIZE)
            struct.pack_into("<I", lod_blob, 0x0C, mesh)
            lod = harness.alloc(bytes(lod_blob))
            made.update(lod=lod, mesh=mesh)
            return [lod]

        res = h.check("ModelLod_GetTexAnimStateSize", setup=setup)
        expected = ((count & 0xFFFFFFFF) << 2) & 0xFFFFFFFF
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"count={count:#x}: eax={res.eax & 0xFFFFFFFF:#x}, expected {expected:#x}"
        )
