"""AmmoType and ammunition list behaviour, modeled on IGI-RE's test_ammotype.py."""
from __future__ import annotations

import pytest

from tests.fixtures.ammo_type import COUNT, table
from tests.harness import u32


@pytest.mark.parametrize("ids", [[], [5], [5, 9, 12], [1, 2, 3, 2, 1], [5, 5, 5]])
@pytest.mark.parametrize("item", [0, 1, 2, 5, 9, 12, 99, -1])
def test_ammo_type_find(h, ids: list[int], item: int) -> None:
    h.check("AmmoType_Find", [item], mem=table(ids))


@pytest.mark.parametrize("count", [0, 1, 7, 31, 0x7FFFFFFF])
def test_ammo_type_get_count(h, count: int) -> None:
    h.check("AmmoType_GetCount", [], mem={COUNT: u32(count)})
