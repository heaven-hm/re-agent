"""Valid-category Unicorn fixtures for DynCube_GetTree.

The generated random-state mapping is skipped because arbitrary category
values can enter the original invalid-category trap. These cases use the
four valid categories and compare the C native against the US oracle.
"""
from __future__ import annotations

import pytest


@pytest.mark.parametrize("category", [1, 2, 4, 8])
def test_dyn_cube_get_tree_valid_categories(h, category: int) -> None:
    def setup(h):
        return [category, 0]

    h.check("DynCube_GetTree", setup=setup)
