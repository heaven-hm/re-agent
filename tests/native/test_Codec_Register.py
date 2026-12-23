"""Dedicated differential test for Codec_Register (US retail VA 0x00530950).

ADAPTED from third-party differential fixtures (GPL-2.0-or-later):
  tests/test_freecam_lzss.py :: test_codec_register
  commit 088950a517a18bfbb15c7dc6b28b09564f85c7d4
  Classification: ADAPTED
Modifications: EU call address replaced by the US active-table function name,
and the fixture was translated to US globals/offsets. The US retail
IGI.EXE v1.0 (SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01)
remains the oracle.
"""


def test_Codec_Register(h) -> None:
    # Upstream test_freecam_lzss.py::test_codec_register.
    h.check("Codec_Register", args=(3, 0x12345678),
            watch={0x00A845D8: 0x20}, check_eax=False)
