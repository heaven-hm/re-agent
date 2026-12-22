"""Dedicated differential test for Device_GetName (US retail VA 0x004B1DE0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_device.py :: test_get_name
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01) remains the oracle.
"""

import pytest


@pytest.mark.parametrize("dev", [0, 1, 2, 4])
def test_Device_GetName(h, dev: int) -> None:
    # Input: device index and a distinct name at device record offset 0.
    # Expected: pointer to 0x0094372C + dev * 0x8C.
    addr = 0x0094372C + dev * 0x8C
    name = (b"device-" + str(dev).encode()).ljust(0x40, b"\0")
    res = h.check("Device_GetName", args=(dev,), mem={addr: name})
    assert res.oracle_eax == addr
    assert res.eax == addr
