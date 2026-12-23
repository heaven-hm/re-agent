"""Dedicated differential test for Qvm_SetHandler (US retail VA 0x004BD3D0).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_qvm.py :: test_qvm_set_handler
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""


def test_Qvm_SetHandler(h) -> None:
    # Upstream test_qvm.py::test_qvm_set_handler: opcode 7, slot 3.
    h.check("Qvm_SetHandler", args=(7, 3, 0x12345678),
            watch={0x00A96108: 0x200}, check_eax=False)
