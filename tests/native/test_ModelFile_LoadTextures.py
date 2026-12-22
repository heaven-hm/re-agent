"""Dedicated differential test for ModelFile_LoadTextures (retail VA 0x004CF790).

Exactly one src function under test: ``ModelFile_LoadTextures``
(src/modelfile/ModelFile_LoadTextures.c). It finds the "TEXF" chunk of an MTP
file, allocates the texture array (0x24 bytes each) and the texture-name table
(0xC bytes each), formats each texture name and hands it to Texture_LoadFile.
Mem_Alloc and Texture_LoadFile are faked (both are catalog/inactive) so the
chunk walk, the per-entry offsets and the name-cursor advance are deterministic;
the formatted symbol buffer at 0x00A4EC6C is watched as well.
"""
from __future__ import annotations

import struct

import pytest

from tests.harness import u32

MEM_ALLOC = 0x004B0C60
TEXTURE_LOADFILE = 0x004B24C0
HEAP = 0x02200000  # block returned by the faked Mem_Alloc
PAGE = 0x1000
SYMBOL_BUF = 0x00A4EC6C
MODELFILE_SIZE = 0x100


def _file_data() -> bytes:
    buf = bytearray(0x100)
    struct.pack_into(">I", buf, 4, len(buf) - 8)  # total size, byte-swapped on read
    buf[0xC:0x10] = b"TEXF"
    struct.pack_into(">I", buf, 0x10, 0x40)  # chunk size, byte-swapped on read
    struct.pack_into("<i", buf, 0x14, 2)  # entry count
    buf[0x18:0x1C] = b"a\x00b\x00"  # two NUL-terminated names
    return bytes(buf)


def test_ModelFile_LoadTextures(h) -> None:
    if not h.emu.has_func("ModelFile_LoadTextures"):
        pytest.skip("ModelFile_LoadTextures not in active table (catalog/rejected)")
    bufs: dict[str, int] = {}

    def setup(h):
        filedata = h.alloc(_file_data())
        mf = h.alloc(bytes(MODELFILE_SIZE))
        h.write(mf + 8, u32(filedata))
        bufs.update(mf=mf, filedata=filedata)
        return [mf]

    h.check(
        "ModelFile_LoadTextures",
        setup=setup,
        mem={HEAP: bytes(PAGE)},
        watch={SYMBOL_BUF: 0x100},
        fakes={MEM_ALLOC: (2, 0, HEAP), TEXTURE_LOADFILE: (3, 0, 0)},
    )
    mf = bufs["mf"]
    assert h.emu.read(mf + 0x40, 4) == u32(2), "the texture count must be stored"
    assert h.emu.read(mf + 0x34, 4) == u32(HEAP), "the texture array must be allocated"
    assert h.emu.read(mf + 0x38, 4) == u32(HEAP), "the name table must be allocated"
