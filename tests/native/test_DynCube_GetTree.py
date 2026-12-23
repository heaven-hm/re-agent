"""Dedicated differential test for DynCube_GetTree (US retail VA 0x004C7290).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_terrain_dyncube.py :: test_get_tree
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""
import pytest
from tests.harness import u32


TABLES = [
    0x00A982E0, 0x00A988E0, 0x00A9C4E0, 0x00A9CAE0,  # primary handler tables
    0x00A9ACE0, 0x00A9A0E0, 0x00A9A6E0, 0x00A99AE0,  # alternate handler tables
]
HANDLER_SETS = [(), (0,), (1,), (2,), (3,), (4,), (5,), (6,), (7,), (0, 4), (3, 7)]


def expected(category: int, handlers) -> int:
    if category == 4:
        return 4
    if category == 8:
        return 5
    if category == 1:
        return 0
    primary = any(i < 4 for i in handlers)
    alternate = any(i >= 4 for i in handlers)
    if primary:
        return 2 - int(alternate)
    return (((-int(alternate)) & 0xFFFFFFFE) + 3) & 0xFFFFFFFF


@pytest.mark.parametrize("type_index", [0, 5])
@pytest.mark.parametrize("category", [1, 2, 4, 8])
@pytest.mark.parametrize("handlers", HANDLER_SETS)
def test_DynCube_GetTree(h, category: int, type_index: int, handlers) -> None:
    # Input: DynCube category and 16-bit type; handler tables selected via
    # global tables at 0x00A982E0..0x00A9CAE0 and 0x00A9ACE0..0x00A99AE0.
    # Expected: category 1 -> 0, 4 -> 4, 8 -> 5; category 2 depends on which
    # primary/alternate handler families are populated.
    def setup(e, cat=category, typ=type_index, hs=handlers):
        for base in TABLES:
            e.write(base, bytes(0x40))
        for idx in hs:
            e.write(TABLES[idx] + typ * 4, u32(1))
        return cat, typ

    # The non-termination record for this native says "no loop and no call" -
    # nothing was observed to hang. The fixture drives the real handler tables
    # and asserts the returned category, so the recorded sweep input is not
    # what these cases exercise.
    res = h.check("DynCube_GetTree", setup=setup, unrecorded_input_ok=True)
    exp = expected(category, handlers)
    assert res.oracle_eax == exp
    assert res.eax == exp
