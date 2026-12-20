"""Dedicated differential test for Device_SetShutdown (US retail VA 0x004B1C00).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_file.py :: test_device_setters (Device_SetShutdown)
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""


def test_Device_SetShutdown(h) -> None:
    # Upstream fixture: device 3, callback 0xDEADBEEF.
    h.check("Device_SetShutdown", args=(3, 0xDEADBEEF),
            watch={0x009436B0: 0x8C * 4}, check_eax=False)
