"""Dedicated differential test for DInput_GetErrorString (retail VA 0x0048FA80).

Exactly one src function under test: ``DInput_GetErrorString``
(src/d3d/DInput_GetErrorString.c). It maps a DirectInput HRESULT to the address
of a static message string, falling back to the generic unknown-error string.
This case walks every HRESULT the branch tree names, plus values on both sides
of each comparison boundary and non-matching inputs, against US retail through
igi1 DIFF + Unicorn, asserting eax is the expected string address.
"""
from __future__ import annotations

UNKNOWN = 0x00541F14

# HRESULT -> address of the message string it selects.
CASES = {
    0x80040209: 0x00542004,  # DIERR_UNPLUGGED
    0x80040202: 0x00542098,  # DIERR_MOREDATA
    0x80040110: 0x005420E8,  # DIERR_NOAGGREGATION
    # 0x80044001/0x80044002/0x80044005 are named in dead branches of the tree
    # (their checks sit under an outer bound they cannot satisfy), so retail
    # and src both fall through to the unknown-error string.
    0x80044001: UNKNOWN,
    0x80044002: UNKNOWN,
    0x80044005: UNKNOWN,
    0x80040154: 0x005420A8,  # DIERR_DEVICENOTREG
    0x80040200: 0x005420BC,  # DIERR_INSUFFICIENTPRIVS
    0x80040201: 0x005420D4,  # DIERR_DEVICEFULL
    0x80040203: 0x00542084,  # DIERR_NOTDOWNLOADED
    0x80040204: 0x00542070,  # DIERR_HASEFFECTS
    0x80040205: 0x00542054,  # DIERR_NOTEXCLUSIVEACQUIRED
    0x80040206: 0x0054203C,  # DIERR_INCOMPLETEEFFECT
    0x80040207: 0x00542028,  # DIERR_NOTBUFFERED
    0x80040208: 0x00542014,  # DIERR_EFFECTPLAYING
    0x8007001E: 0x00541F78,  # DIERR_INPUTLOST
    0x8007000C: 0x00541FB4,  # DIERR_NOTACQUIRED
    0x8004020A: 0x00541FC8,  # DIERR_REPORTFULL
    0x80070002: 0x00541FDC,  # DIERR_NOTFOUND
    0x80070005: 0x00541FEC,  # DIERR_OTHERAPPHASPRIO
    0x8007000E: 0x00541F88,  # DIERR_OUTOFMEMORY
    0x80070015: 0x00541F9C,  # DIERR_NOTINITIALIZED
    0x8007047E: 0x00541F24,  # DIERR_OLDDIRECTINPUTVERSION
    0x80070057: 0x00541F40,  # DIERR_INVALIDPARAM
    0x80070077: 0x00541F54,  # DIERR_BADDRIVERVER
    0x800700AA: 0x00541F68,  # DIERR_ACQUIRED
    0x80070481: 0x00541ED8,  # DIERR_BETADIRECTINPUTVERSION
    0x800704DF: 0x00541EF8,  # DIERR_ALREADYINITIALIZED
    # Non-matching values around every comparison boundary.
    0x00000000: UNKNOWN,
    0x00000001: UNKNOWN,
    0xFFFFFFFF: UNKNOWN,
    0x8004020B: UNKNOWN,
    0x800401FF: UNKNOWN,
    0x80040111: UNKNOWN,
    0x8007001F: UNKNOWN,
    0x8007000D: UNKNOWN,
    0x8007047F: UNKNOWN,
    0x80070480: UNKNOWN,
}


def test_DInput_GetErrorString(h) -> None:
    for hresult, expected in CASES.items():
        res = h.check("DInput_GetErrorString", [hresult])
        assert (res.eax & 0xFFFFFFFF) == expected, (
            f"hresult={hresult:#x}: returned {res.eax & 0xFFFFFFFF:#x}, "
            f"expected {expected:#x}"
        )
