"""Dedicated differential test for MenuManager_GetBackgroundFX (retail VA 0x00419040).

Exactly one src function under test: MenuManager_GetBackgroundFX
(src/menu/MenuManager_GetBackgroundFX.c). Retail is `mov eax,[esp+4]; mov eax,
[eax+0x27e0]; ret`: one dword read at menuManager+0x27e0 returned as EAX. The fixture
seeds that word with several guest addresses and zero, so the offset and the returned
value are compared against US retail.
"""
from __future__ import annotations

import struct

MANAGER = 0x00B00000
BACKGROUND_OFFSET = 0x27E0
SIZE = 0x2800
VALUES = (0x00000000, 0x00A12345, 0x00C0FFEE, 0xDEADBEEF)


def _manager(value: int) -> bytes:
    buf = bytearray(SIZE)
    struct.pack_into("<I", buf, BACKGROUND_OFFSET, value)
    return bytes(buf)


def test_MenuManager_GetBackgroundFX(h) -> None:
    for value in VALUES:
        result = h.check(
            "MenuManager_GetBackgroundFX",
            [MANAGER],
            mem={MANAGER: _manager(value)},
            watch={MANAGER: SIZE},
        )
        assert result.eax == value, (
            f"value={value:#x}: eax={result.eax:#x}, expected {value:#x}"
        )
