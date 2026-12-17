"""Helpers for IGI-RE-style global accessor scenario tests."""
from __future__ import annotations

import struct

WIDTH_FORMATS = {1: "<B", 2: "<H", 4: "<I"}
WIDTH_MAX = {1: 0xFF, 2: 0xFFFF, 4: 0xFFFFFFFF}
EDGE_VALUES = (0, 1, 0x7F, 0xFFFFFFFF)


def pack_width(width: int, value: int) -> bytes:
    """Pack an edge value into 1/2/4 bytes, truncating to the accessor width."""
    width = width if width in WIDTH_FORMATS else 4
    masked = value & WIDTH_MAX[width]
    return struct.pack(WIDTH_FORMATS[width], masked)


def run_global_getter(h, name: str, addr: int, global_addr: int, width: int, value: int) -> None:
    """Seed one global and compare the getter against the US retail oracle."""
    h.check(
        name,
        [],
        mem={global_addr: pack_width(width, value)},
    )
