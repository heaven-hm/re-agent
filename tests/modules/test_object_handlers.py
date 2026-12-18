"""Focused Unicorn fixtures for DynCubeNode, GenericTBA, MineField, and QCube handlers."""
from __future__ import annotations

import struct

import pytest


def _u8(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<B", value & 0xFF))


def _u16(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<H", value & 0xFFFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def test_dyn_cube_node_link_empty(h) -> None:
    def setup(h):
        node = h.alloc(0x40)
        obj = h.alloc(0x68)
        return [node, obj]

    h.check("DynCubeNode_Link", setup=setup)


def test_dyn_cube_node_link_non_empty(h) -> None:
    def setup(h):
        node = h.alloc(0x40)
        obj = h.alloc(0x68)
        head = h.alloc(0x68)
        _u32(h, node + 0x2C, head)
        _u32(h, head + 0x54, 0x1234)
        _u32(h, obj + 0x50, 0x5678)
        return [node, obj]

    h.check("DynCubeNode_Link", setup=setup)


@pytest.mark.parametrize("case", ["head_only", "head_next", "middle", "tail"])
def test_dyn_cube_node_unlink(h, case: str) -> None:
    def setup(h):
        node = h.alloc(0x40)
        obj = h.alloc(0x68)
        prev_obj = 0
        next_obj = 0
        if case in ("head_only", "head_next"):
            _u32(h, node + 0x2C, obj)
            if case == "head_next":
                next_obj = h.alloc(0x68)
                _u32(h, obj + 0x58, next_obj)
                _u32(h, next_obj + 0x54, 0x1111)
        elif case == "middle":
            prev_obj = h.alloc(0x68)
            next_obj = h.alloc(0x68)
            _u32(h, node + 0x2C, prev_obj)
            _u32(h, obj + 0x54, prev_obj)
            _u32(h, obj + 0x58, next_obj)
            _u32(h, prev_obj + 0x58, obj)
            _u32(h, next_obj + 0x54, obj)
        else:
            prev_obj = h.alloc(0x68)
            _u32(h, node + 0x2C, prev_obj)
            _u32(h, obj + 0x54, prev_obj)
            _u32(h, prev_obj + 0x58, obj)
        return [node, obj]

    h.check("DynCubeNode_Unlink", setup=setup)


@pytest.mark.parametrize("anim", [0, 1, 0xFFFF, 0x1234])
def test_generic_tba_get_anim(h, anim: int) -> None:
    def setup(h):
        tba = h.alloc(0x2A8)
        _u16(h, tba + 0x24A, anim)
        return [tba]

    h.check("GenericTBA_GetAnim", setup=setup)


def test_generic_tba_get_params(h) -> None:
    def setup(h):
        _u32(h, 0x0057C1FC, 0x00567C8C)
        return []

    h.check("GenericTBA_GetParams", setup=setup)


def test_generic_tba_get_params_handler(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x0057C1FC, 0x00567C8C)
        return [task, out]

    h.check("GenericTBA_GetParamsHandler", setup=setup)


def test_generic_tba_use(h) -> None:
    def setup(h):
        tba = h.alloc(0x2A8)
        h.write(tba, bytes([0x5A]) * 0x2A8)
        flow = h.alloc(0x80)
        _u32(h, flow + 0x68, 0x12345678)
        _u32(h, 0x00BC2360, flow)
        return [tba]

    h.check("GenericTBA_Use", setup=setup)


def test_mine_field_create(h) -> None:
    def setup(h):
        field = h.alloc(0xD0)
        h.write(field, bytes([0x5A]) * 0xD0)
        return [field]

    h.check("MineField_Create", setup=setup)


def test_mine_field_delete(h) -> None:
    def setup(h):
        field = h.alloc(0xD0)
        return [field]

    h.check("MineField_Delete", setup=setup)


def test_mine_field_get_params(h) -> None:
    def setup(h):
        task = h.alloc(0x20)
        out = h.alloc(8)
        _u32(h, 0x0057BEF4, 0x00445566)
        return [task, out]

    h.check("MineField_GetParams", setup=setup)


@pytest.mark.parametrize("free_slot", [0, 4, 9])
def test_qcube_add_callback(h, free_slot: int) -> None:
    def setup(h):
        entries = []
        for i in range(10):
            entries.append(0x1000 + i)
            entries.append(0 if i == free_slot else 0x2000 + i)
        h.write(0x00A4EEA8, struct.pack("<20I", *entries))
        _u32(h, 0x00A538E4, 0x00A40000)
        return [0x00C0FFEE]

    h.check("QCube_AddCallback", setup=setup)


def test_qcube_set_detail(h) -> None:
    def setup(h):
        _u32(h, 0x0054844C, 0xDEADBEEF)
        return [3]

    h.check("QCube_SetDetail", setup=setup)
