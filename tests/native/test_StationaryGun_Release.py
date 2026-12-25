"""Dedicated differential test for StationaryGun_Release (US retail VA 0x00475340).

Source under test: src/world/StationaryGun_Release.c
US retail IGI.EXE v1.0, SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01.

The body clears the camera override on the carrier's view: the gun holds the carrier at +0x208,
the carrier holds its view at +0x4ec, and the view's override byte at +0x13a is zeroed through
the native `HumanView_ClearCamOverride`; then the gun's carrier slot at +0x208 and the used byte
at +0x21c are cleared.

Cases: the carrier's view currently carries an override, and one that is already clear.
"""
from __future__ import annotations

import struct

GUN = 0x00C60000
GUN_USER_OFFSET = 0x208
GUN_USED_OFFSET = 0x21C
CARRIER = 0x00C70000
CARRIER_VIEW_OFFSET = 0x4EC
VIEW = 0x00C80000
VIEW_OVERRIDE_OFFSET = 0x13A


def _gun(used: int) -> bytes:
    buf = bytearray(0x220)
    struct.pack_into("<I", buf, GUN_USER_OFFSET, CARRIER)
    struct.pack_into("<B", buf, GUN_USED_OFFSET, used)
    return bytes(buf)


def _carrier() -> bytes:
    buf = bytearray(0x500)
    struct.pack_into("<I", buf, CARRIER_VIEW_OFFSET, VIEW)
    return bytes(buf)


def _view(override: int) -> bytes:
    buf = bytearray(0x140)
    struct.pack_into("<B", buf, VIEW_OVERRIDE_OFFSET, override)
    return bytes(buf)


def _release(h, used: int, override: int):
    return h.check(
        "StationaryGun_Release",
        args=[GUN],
        mem={
            GUN: _gun(used),
            CARRIER: _carrier(),
            VIEW: _view(override),
        },
        watch={GUN: 0x220, VIEW: 0x140},
    )


def _override(h) -> int:
    return h.emu.read(VIEW + VIEW_OVERRIDE_OFFSET, 1)[0]


def _slots(h) -> tuple[int, int]:
    user = struct.unpack("<I", h.emu.read(GUN + GUN_USER_OFFSET, 4))[0]
    used = h.emu.read(GUN + GUN_USED_OFFSET, 1)[0]
    return user, used


def test_StationaryGun_Release_clears_the_override_and_the_carrier(h) -> None:
    _release(h, 1, 1)
    assert _override(h) == 0
    assert _slots(h) == (0, 0)


def test_StationaryGun_Release_clears_an_already_clear_carrier(h) -> None:
    _release(h, 0, 0)
    assert _override(h) == 0
    assert _slots(h) == (0, 0)
