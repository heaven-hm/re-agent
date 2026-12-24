"""Differential test for D3DQVertex_SetTextureStates (US retail VA 0x0050DE00)."""
from __future__ import annotations

import struct

RENDERER_GLOBAL = 0x005CA114
CALL4_TARGET = 0x0048F530
CALL3_TARGET = 0x0048F540
FAKE_RETURN = 0xCAFEBABE

SIMPLE_CALLS = [
    (0, 4, 3), (0, 5, 2), (0, 6, 0), (0, 1, 3),
    (0, 2, 2), (0, 3, 0), (1, 1, 1),
]
SLOT_CALLS = [
    (0, 0x12, 1), (0, 0xb, 0), (0, 4, 4), (0, 5, 2),
    (0, 6, 0), (0, 1, 4), (0, 2, 2), (0, 3, 0), (1, 1, 1),
]


def _run(h, flags, texture_value):
    seen = {}

    def setup(harness):
        vtable = bytearray(0xA0)
        struct.pack_into("<I", vtable, 0x94, CALL4_TARGET)
        struct.pack_into("<I", vtable, 0x8C, CALL3_TARGET)
        vtable_ptr = harness.alloc(bytes(vtable))
        renderer = bytearray(0x20)
        struct.pack_into("<I", renderer, 0, vtable_ptr)
        renderer_ptr = harness.alloc(bytes(renderer))
        harness.write(RENDERER_GLOBAL, struct.pack("<I", renderer_ptr))
        texture = bytearray(0x30)
        if texture_value is not None:
            struct.pack_into("<I", texture, 0x20, texture_value)
            texture_ptr = harness.alloc(bytes(texture))
        else:
            texture_ptr = 0
        state = bytearray(0x10)
        struct.pack_into("<I", state, 0, flags)
        struct.pack_into("<I", state, 4, texture_ptr)
        state_ptr = harness.alloc(bytes(state))
        seen["renderer"] = renderer_ptr
        return [state_ptr]

    h.check("D3DQVertex_SetTextureStates", setup=setup,
            fakes={CALL4_TARGET: (4, 16, FAKE_RETURN), CALL3_TARGET: (3, 12, FAKE_RETURN)})
    return seen


def test_D3DQVertex_SetTextureStates_without_texture(h) -> None:
    seen = _run(h, 0, None)
    renderer = seen["renderer"]
    expected = [(CALL4_TARGET, [renderer, a, b, c]) for a, b, c in SIMPLE_CALLS]
    expected.append((CALL3_TARGET, [renderer, 0, 0]))
    assert h.emu.calls(1) == expected


def test_D3DQVertex_SetTextureStates_branch_defaults(h) -> None:
    seen = _run(h, 0, 0x12345678)
    renderer = seen["renderer"]
    expected = [
        (CALL4_TARGET, [renderer, 0, 0x11, 1]),
        (CALL4_TARGET, [renderer, 0, 0x10, 1]),
        (CALL4_TARGET, [renderer, 0, 0xC, 3]),
    ]
    expected += [(CALL4_TARGET, [renderer, a, b, c]) for a, b, c in SLOT_CALLS]
    expected.append((CALL3_TARGET, [renderer, 0, 0x12345678]))
    assert h.emu.calls(1) == expected


def test_D3DQVertex_SetTextureStates_branch_flags(h) -> None:
    seen = _run(h, 0x01400000, 0x0BADF00D)
    renderer = seen["renderer"]
    expected = [
        (CALL4_TARGET, [renderer, 0, 0x11, 2]),
        (CALL4_TARGET, [renderer, 0, 0x10, 2]),
        (CALL4_TARGET, [renderer, 0, 0xC, 1]),
    ]
    expected += [(CALL4_TARGET, [renderer, a, b, c]) for a, b, c in SLOT_CALLS]
    expected.append((CALL3_TARGET, [renderer, 0, 0x0BADF00D]))
    assert h.emu.calls(1) == expected
