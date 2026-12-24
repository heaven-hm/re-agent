"""Dedicated differential test for App_SetErrorHandlers (US retail VA 0x00498900).

Retail pushes four guest code pointers into the error/warning handler setters:
DisplayRender_Invoke24 for the exit handler and App_MessageBox for the error,
warning and message-box handlers. The body passed the bare C function names,
which the bridge refuses as function-pointer values.

The handler words are 4 bytes apart (0x0093625C, 0x00936268, 0x0093626C,
0x00936274), so the fixture seeds the whole block with a marker: an 8-byte
store in any setter would overwrite the neighbouring handler and fail here.
"""
from __future__ import annotations

HANDLERS = 0x0093625C
BLOCK = 0x20


def test_App_SetErrorHandlers_installs_the_four_handlers(h) -> None:
    h.check(
        "App_SetErrorHandlers",
        mem={HANDLERS: bytes([0xAA]) * BLOCK},
        watch={HANDLERS: BLOCK},
    )
