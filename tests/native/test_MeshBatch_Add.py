"""Dedicated differential test for MeshBatch_Add (US retail VA 0x0049B430).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_dxinit_mesh.py :: test_mesh_batch_add
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest
from tests.harness import u32


CASES = [
    (0, 0, 0, 0x1234, 1),
    (0, 7, 0, 0x1234, 5),
    (1, 0, 0, 0x9ABC, 2),
    (1, 3, 0x100, 0x1111, 0x10),
    (2, 5, 0x200, 0x2222, 0x20),
]


@pytest.mark.parametrize("list_id,count,total,mesh,verts", CASES)
def test_MeshBatch_Add(h, list_id: int, count: int, total: int, mesh: int, verts: int) -> None:
    # Input: zeroed mesh-batch storage with selected list index, count, total
    # vertex count, mesh pointer, and vertex increment.
    # Expected: next mesh/count/total state matches retail on the
    # non-flush path. (Flush-triggering counts fault in igi1 baseline.)
    def setup(e, li=list_id, c=count, t=total):
        e.write(0x007205C0, bytes(0x4000))
        e.write(0x00721560 + li * 0xFA8, u32(t, c))
        return li, mesh, verts

    h.check("MeshBatch_Add", setup=setup)
