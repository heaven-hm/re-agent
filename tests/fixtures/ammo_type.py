"""Reusable AmmoType table and list builders."""
from __future__ import annotations

import struct

TYPES = 0x5BE3E0
COUNT = 0x5C10E4
SIZE = 0x168


def table(ids: list[int]) -> dict[int, bytes]:
    """Build an AmmoType table keyed by the first dword of each record."""
    out: dict[int, bytes] = {}
    for i, value in enumerate(ids):
        out[TYPES + i * SIZE] = struct.pack("<I", value) + bytes(SIZE - 4)
    out[COUNT] = struct.pack("<I", len(ids))
    return out


def list_from_rows(rows: list[tuple[int, int, int]]) -> dict[int, bytes]:
    """Build an AmmoList from (id, limit, event) rows."""
    out: dict[int, bytes] = {}
    for i, row in enumerate(rows):
        out[i] = struct.pack("<III", *row)
    out[0] = struct.pack("<I", len(rows))
    return out
