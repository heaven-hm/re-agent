"""Dedicated differential test for NodeGrid_Release (US retail VA 0x00452C10).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_patrol_grid.py :: test_release
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import pytest
from tests.harness import u32


GRIDS_USED, GRIDS_FREE = 0x57D768, 0x58A9E8


def list_init(e, lst):
    e.write(lst, u32(lst + 4, 0, lst))


def list_add(e, lst, node):
    # Empty sentinel list: last == lst.
    e.write(node, u32(lst + 4, lst))
    e.write(lst, u32(node))
    e.write(lst + 8, u32(node))


# (refs, grid_x, grid_y)
CASES = [
    (1, 0, 0),
    (2, 0, 0),
    (5, 3, 4),
    (1, -1, 0),
    (2, 0, 20),
    (1, 19, 19),
]


@pytest.mark.parametrize("refs,x,y", CASES)
def test_NodeGrid_Release(h, refs: int, x: int, y: int) -> None:
    # Input: NodeGrid with refcount at +0x10, width/height at +0x14/+0x18,
    # 20x20 cell array at +0x20, and linked into the used grid list.
    # Expected: refcount decrements; stamp subtracts from in-bounds cells;
    # when refcount reaches 0 the node moves from used to free list.
    def setup(e, r=refs, gx=x, gy=y):
        g = e.alloc(bytes(0x660))
        e.write(g + 8, u32(7, 8, r, 20, 20))
        cells = [i * 3 + 1 for i in range(400)]
        e.write(g + 0x20, u32(*cells))
        list_init(e, GRIDS_USED)
        list_init(e, GRIDS_FREE)
        list_add(e, GRIDS_USED, g)
        return g, gx, gy

    res = h.check("NodeGrid_Release", setup=setup, check_eax=False)
    assert res.eax == res.oracle_eax
