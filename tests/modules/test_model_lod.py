"""Focused Unicorn differential fixtures for nested ModelLod/Mesh accessors."""
from __future__ import annotations

import struct


def _u16(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<H", value & 0xFFFF))


def _u32(h, addr: int, value: int) -> None:
    h.write(addr, struct.pack("<I", value & 0xFFFFFFFF))


def _model(h, *, anim_count: int = 3, frame0: int = 0x1111, frame1: int = 0x2222):
    lod = h.alloc(0x1C)
    mesh = h.alloc(0x18)
    header = h.alloc(0x90)
    anims = h.alloc(0x14 * 4)
    attach = h.alloc(0x44 * 4)

    _u32(h, lod + 0x0C, mesh)
    _u32(h, mesh + 0x0C, header)
    _u32(h, mesh + 0x10, anim_count)
    _u32(h, mesh + 0x14, anims)

    _u16(h, header + 0x7C, 321)
    _u16(h, header + 0x7E, 9)
    _u32(h, header + 0x8C, attach)

    _u32(h, anims + 0x00, frame0)
    _u32(h, anims + 0x14, frame1)

    return lod, anims, attach


def test_model_lod_count_accessors(h) -> None:
    def setup(h):
        lod, _anims, _attach = _model(h)
        return [lod]

    h.check("ModelLod_GetAttachCount", setup=setup)
    h.check("ModelLod_GetVertexCount", setup=setup)
    h.check("ModelLod_GetTexAnimCount", setup=setup)
    h.check("ModelLod_GetTexAnimStateSize", setup=setup)


def test_model_lod_get_attach(h) -> None:
    def setup(h):
        lod, _anims, _attach = _model(h)
        return [lod, 1]

    h.check("ModelLod_GetAttach", setup=setup)


def test_model_lod_get_tex_anim_frames(h) -> None:
    def setup(h):
        lod, _anims, _attach = _model(h)
        return [lod, 1]

    h.check("ModelLod_GetTexAnimFrames", setup=setup)


def test_model_lod_set_tex_anim_frame(h) -> None:
    def setup(h):
        lod, _anims, _attach = _model(h)
        return [lod, 1, 0x777]

    h.check("ModelLod_SetTexAnimFrame", setup=setup)
