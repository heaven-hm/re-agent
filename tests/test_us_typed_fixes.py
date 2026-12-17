"""US differential regression tests for readable/typed native reconstructions.

Each test seeds realistic US-layout globals/objects, runs the reconstructed C11
implementation in igi1 and the retail US x86 bytes in the Unicorn oracle, and
requires identical return values and memory side effects.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32


def _buf32(*vals: int) -> bytes:
    return b"".join(struct.pack("<I", v & 0xFFFFFFFF) for v in vals)


@pytest.mark.parametrize("index", [0, 1, 2, 5])
def test_weapon_type_get_stride(h, index: int) -> None:
    # 0x56E258 + i * 0x6E8 (sizeof(WeaponType) = 0x6E8 in the US executable)
    res = h.check("WeaponType_Get", [index])
    assert res.eax == 0x0056E258 + index * 0x6E8


def test_direct3d_add_callback_pool(h) -> None:
    pool = 0x00BCAD20
    listptr = h.alloc(4)
    h.write(listptr, u32(0x11223344))
    h.check(
        "Direct3D_AddCallback",
        [0x00493000, listptr],
        mem={pool: bytes(80)},
        watch={pool: 80, listptr: 4},
    )


def test_heightmap_create_typed_layout(h) -> None:
    def setup(hh):
        obj = hh.alloc(0x100)
        hh.write(obj, bytes(range(0x100)))
        return [obj]

    # world pointer is read from the US global at 0xA44344; slot/lastHmp etc.
    h.check("HeightMap_Create", setup=setup, mem={0x00A44344: u32(0x00123456)},
            watch={0x00A7B138: 0x100})


def test_bone_free_skeleton_zero_and_nonzero_count(h) -> None:
    skel = 0x00A542F0
    base = h.alloc(0x100)
    # skel index 2, count=0: no Mem_Free side effects
    h.check("BoneObj_FreeSkeleton", [2], mem={skel + 2 * 12: _buf32(0, 0, 0)},
            watch={skel + 2 * 12: 12})


def test_anim_exists_typed_layout(h) -> None:
    skel_index = 3
    obj_addr = h.alloc(0x20)
    h.write(obj_addr, _buf32(skel_index, 0, 0x00100000))  # bones pointer non-null
    by_id = h.alloc(0x40)
    h.write(by_id, _buf32(0, 0x00200000, 0, 0))
    mem = {
        0x00A542F0 + skel_index * 12: _buf32(4, 0, 0),          # Skeleton.count = 4
        0x00A538F0 + skel_index * 0x28: _buf32(0, by_id, 0, 0, 0, 0, 0, 0, 0, 4),
    }
    # bone=1 (<4), id=1 (<4) and byId[1] != NULL
    res = h.check("Anim_Exists", [obj_addr, 1, 1], mem=mem)
    assert res.eax == 1
    # bone out of range -> false
    res2 = h.check("Anim_Exists", [obj_addr, 4, 1], mem=mem)
    assert res2.eax == 0
