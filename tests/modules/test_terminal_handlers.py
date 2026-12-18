"""Focused Unicorn fixtures for terminal handlers."""
from __future__ import annotations

import struct


def test_terminal_get_params(h) -> None:
    value = 0x11223344
    h.check("Terminal_GetParams", mem={0x0057C1A0: struct.pack("<I", value)})


def test_terminal_get_params_handler(h) -> None:
    def setup(h):
        t = h.alloc(0x248)
        out = h.alloc(4)
        value = 0x11223344
        h.write(0x0057C1A0, struct.pack("<I", value))
        return [t, out]

    h.check("Terminal_GetParamsHandler", setup=setup)


def test_terminal_get_use_kind(h) -> None:
    def setup(h):
        out = h.alloc(4)
        return [0, out]

    h.check("Terminal_GetUseKind", setup=setup)
