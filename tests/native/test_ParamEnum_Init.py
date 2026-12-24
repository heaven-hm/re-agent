"""Dedicated differential test for ParamEnum_Init (US retail VA 0x004F1CD0).

Retail stores `ParamEnum_ForEachConstant` as the enumeration handler of the caller's
ParamEnum header. The body passed the bare C name; it now passes
`igi_guest_function("ParamEnum_ForEachConstant")` as the 32-bit guest address.
"""
from __future__ import annotations

HEADER = 0x00B00400
SPAN = 0x40


def test_ParamEnum_Init_stores_the_enumeration_handler(h) -> None:
    h.check(
        "ParamEnum_Init",
        [HEADER],
        mem={HEADER: bytes(SPAN)},
        watch={HEADER: SPAN},
    )
