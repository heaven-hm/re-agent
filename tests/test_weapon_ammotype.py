"""AmmoType lookups (0x47CD10 - 0x47CE00): Unicorn(retail x86) vs src/ C11 in igi1."""
import pytest

from tests.harness import u32

TYPES, COUNT, SIZE = 0x5BE3E0, 0x5C10E4, 0x168


def table(ids):
    """AmmoType array: first dword of each 0x168-byte record is the item id."""
    return {TYPES + i * SIZE: u32(v) + bytes(SIZE - 4) for i, v in enumerate(ids)} | {COUNT: u32(len(ids))}


@pytest.mark.parametrize("ids", [[], [5], [5, 9, 12], [1, 2, 3, 2, 1]])
@pytest.mark.parametrize("item", [0, 1, 2, 5, 12, 99, -1])
def test_find(h, ids, item):
    h.check("AmmoType_Find", [item], mem=table(ids))


@pytest.mark.parametrize("count", [0, 1, 7, 0x7FFFFFFF])
def test_get_count(h, count):
    h.check("AmmoType_GetCount", [], mem={COUNT: u32(count)})


def test_find_with_faked_get_count(h):
    """AmmoType_GetCount is replaced on both sides; the call log must match too."""
    h.check("AmmoType_Find", [9], mem=table([5, 9]), fakes={0x47CD30: (0, 0, 2)})
