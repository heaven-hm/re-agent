"""Dedicated differential test for Human_ParamChangedHandler (retail VA 0x0045F890).

The retail body loads the float at object+0xF8, stores its bit pattern to
+0x50C and +0x508, and passes those bits to Matrix_SetRotZ. The object is
zeroed except for that float, so passing the bits as an integer-converted
float (what the decompiler printed) would change the callee argument and the
returned matrix. Compared against US retail through igi1 DIFF + Unicorn.
"""
from __future__ import annotations

import struct

import pytest

PARAM_FLOAT_OFFSET = 0xF8
PARAM_FLOAT_BITS = 0x3F800000       # 1.0f; (float)bits would be 1065353216.0f
OBJECT_SIZE = 0x600


def test_Human_ParamChangedHandler(h) -> None:
    if 0x0045F890 not in h.emu._funcs_by_addr:
        pytest.skip("Human_ParamChangedHandler is not an active native yet; "
                    "its x87 stack effect is unproven and its body has a multi-level pointer cast")
    box: dict[str, int] = {}

    def setup(hs):
        buf = bytearray(OBJECT_SIZE)
        struct.pack_into("<I", buf, PARAM_FLOAT_OFFSET, PARAM_FLOAT_BITS)
        box["object"] = hs.alloc(bytes(buf))
        return (box["object"],)

    res = h.check(0x0045F890, setup=setup)
    assert res.eax == 0
    # The two float stores are bit copies of the same value.
    assert h.emu.read(box["object"] + 0x508, 4) == struct.pack("<I", PARAM_FLOAT_BITS)
    assert h.emu.read(box["object"] + 0x50C, 4) == struct.pack("<I", PARAM_FLOAT_BITS)
