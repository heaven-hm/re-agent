"""Dedicated differential test for ModelLod_GetAttachCount.

Exactly one src function under test: ``ModelLod_GetAttachCount``
(src/render/ModelLod_GetAttachCount.c, retail VA 0x004D0D10). It walks
ModelLod (mesh pointer at 0x0C) -> Mesh (header pointer at 0x0C) -> MeshHeader
(int16 attachCount at 0x7E) and returns the sign-extended count. The harness
allocates all three guest structs, so eax and every buffer are compared against
US retail through igi1 DIFF + Unicorn. Boundary counts include 0, 1, 0x7FFF,
-1 and -32768 to exercise the int16 -> int sign extension.
"""
from __future__ import annotations

import struct

LOD_SIZE = 0x1C
MESH_SIZE = 0x18
HEADER_SIZE = 0x90


def test_ModelLod_GetAttachCount(h) -> None:
    for count in (0, 1, 0x7FFF, -1, -32768):
        made: dict[str, int] = {}

        def setup(harness, count=count, made=made):
            header_blob = bytearray(HEADER_SIZE)
            struct.pack_into("<h", header_blob, 0x7E, count)
            header = harness.alloc(bytes(header_blob))
            mesh_blob = bytearray(MESH_SIZE)
            struct.pack_into("<I", mesh_blob, 0x0C, header)
            mesh = harness.alloc(bytes(mesh_blob))
            lod_blob = bytearray(LOD_SIZE)
            struct.pack_into("<I", lod_blob, 0x0C, mesh)
            lod = harness.alloc(bytes(lod_blob))
            made.update(lod=lod, mesh=mesh, header=header)
            return [lod]

        res = h.check("ModelLod_GetAttachCount", setup=setup)
        assert (res.eax & 0xFFFFFFFF) == (count & 0xFFFFFFFF), (
            f"count={count}: eax={res.eax & 0xFFFFFFFF:#x}"
        )
