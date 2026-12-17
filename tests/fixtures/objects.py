"""Reusable object, bone, and skeleton byte helpers."""
from __future__ import annotations

import struct


def skeleton_row(index: int, count: int) -> bytes:
    return struct.pack("<i", count) + bytes(8)


def bone_obj_with_skeleton(skeleton_index: int, bone_count: int) -> bytes:
    return struct.pack("<i", skeleton_index) + struct.pack("<i", 0) + struct.pack("<I", 0x00100000) + bytes(0x18)
