"""Dedicated differential test for Config_AddDisplayMode (US retail VA 0x00404390).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_config.py :: test_add_display_mode / test_add_display_mode_null_name
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""

import struct
import pytest
from tests.harness import u32

DEV_COUNT = 0x00567C90
DEVICES = 0x00567C98
DSIZE = 0x404


def _fill_devices(n: int) -> bytes:
    modes = ((640, 480, 16), (800, 600, 32), (1024, 768, 32), (1600, 1200, 16))
    table = bytearray(DSIZE * 5)
    for i in range(5):
        b = i * DSIZE
        table[b:b + 0x80] = (b"dev%d" % i).ljust(0x80, b"\x00")
        table[b + 0x80:b + 0x100] = (b"Device %d" % i).ljust(0x80, b"\x00")
        ms = modes[: len(modes) - i] or modes[:1]
        table[b + 0x100:b + 0x100 + 12 * len(ms)] = b"".join(struct.pack("<3i", *m) for m in ms)
        table[b + 0x400:b + 0x404] = u32(len(ms))
    return u32(n) + bytes(table)


def _mode(size, name: bytes) -> bytes:
    data = struct.pack("<8i", 0, size[0], size[1], 0, 24, 0, 0, 0)[:0x1C] + name + b"\x00"
    return data


@pytest.mark.parametrize("size", [(640, 480), (639, 480), (640, 479), (1280, 1024)])
@pytest.mark.parametrize("ndev", [0, 1, 3])
@pytest.mark.parametrize("name", [b"dev1", b"dev4", b"Dev1", b"dev", b"dev10"])
def test_Config_AddDisplayMode(h, name: bytes, ndev: int, size) -> None:
    # Upstream test_config.py::test_add_display_mode.
    h.check("Config_AddDisplayMode",
            mem={DEV_COUNT: _fill_devices(ndev)[:4], DEVICES: _fill_devices(ndev)[4:]},
            watch={DEVICES: DSIZE * 5},
            setup=lambda e: (e.alloc(_mode(size, name)),))


def test_Config_AddDisplayMode_null_name(h) -> None:
    # Upstream test_config.py::test_add_display_mode_null_name.
    tbl = _fill_devices(3)
    h.check("Config_AddDisplayMode", args=(0xFFFFFFE4,),
            mem={DEV_COUNT: tbl[:4], DEVICES: tbl[4:]},
            watch={DEVICES: DSIZE * 5})
