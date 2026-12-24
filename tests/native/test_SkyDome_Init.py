"""Dedicated differential test for SkyDome_Init (US retail VA 0x0052D360).

Retail registers `SkyDome_Restore` as a Direct3D restore callback through
`Direct3D_AddRestoreCallback`. The body passed the bare C name, which the bridge
refuses as a function pointer; it now passes `igi_guest_function("SkyDome_Restore")`.
"""
from __future__ import annotations

CALLBACK_POOL = 0x005CA120
SPAN = 0x40


def test_SkyDome_Init_registers_the_restore_callback(h) -> None:
    h.check(
        "SkyDome_Init",
        mem={CALLBACK_POOL: bytes(SPAN)},
        watch={CALLBACK_POOL: SPAN},
    )
