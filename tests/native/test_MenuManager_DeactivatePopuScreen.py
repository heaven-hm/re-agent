"""Dedicated differential test for MenuManager_DeactivatePopuScreen (retail VA 0x00417960).

Retail stores 8 at menuManager+0x28 and 0xF at menuManager+0x2C, then copies
the six-word ScriptValue frame (word 0 = 1, word 3 = 0x3FF00000, word 4 =
0x00567C74) to the caller's out pointer. Both stores are watched alongside the
copy so a body that skips either side of the effect fails against retail.
"""

from __future__ import annotations

import struct


def test_MenuManager_DeactivatePopuScreen(h) -> None:
    for before in (0xFFFFFFFF, 0x00000000, 0x12345678):
        holder: dict[str, int] = {}

        def setup(harness, seed=before):
            holder["out"] = harness.alloc(bytes([0xA5]) * 0x20)
            holder["menu"] = harness.alloc(0x40)
            harness.write(holder["menu"], struct.pack("<I", seed) * 16)
            return (holder["out"], holder["menu"])

        h.check("MenuManager_DeactivatePopuScreen", setup=setup)
        words = struct.unpack("<6I", h.emu.read(holder["out"], 0x18))
        assert words == (1, 0, 0, 0x3FF00000, 0x00567C74, 0), words
        body = h.emu.read(holder["menu"], 0x40)
        assert struct.unpack_from("<I", body, 0x28)[0] == 8
        assert struct.unpack_from("<I", body, 0x2C)[0] == 0xF
