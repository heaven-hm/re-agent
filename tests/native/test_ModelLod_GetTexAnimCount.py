"""Dedicated differential test for ModelLod_GetTexAnimCount.

Exactly one src function under test: ``ModelLod_GetTexAnimCount``
(src/render/ModelLod_GetTexAnimCount.c, retail VA 0x004D0D90). It walks
ModelLod (mesh pointer at 0x0C) -> Mesh (int32 animCount at 0x10) and returns
the count unchanged. The harness allocates both guest structs, so eax and every
buffer are compared against US retail through igi1 DIFF + Unicorn. Boundary
counts include 0, 1, 0x7FFFFFFF, -1 and -2147483648.
"""
from __future__ import annotations

import struct

LOD_SIZE = 0x1C
MESH_SIZE = 0x18


def test_ModelLod_GetTexAnimCount(h) -> None:
    for count in (0, 1, 0x7FFFFFFF, -1, -0x80000000):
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

        res = h.check("ModelLod_GetTexAnimCount", setup=setup)
        assert (res.eax & 0xFFFFFFFF) == (count & 0xFFFFFFFF), (
            f"count={count}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
