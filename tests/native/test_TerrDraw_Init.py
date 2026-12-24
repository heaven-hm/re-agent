"""Dedicated differential test for TerrDraw_Init (US retail VA 0x00516600).

Retail registers the three TerrDraw Direct3D callbacks through the guest
callback pool and then fills the 509 0xc-stride terrain-draw records from
0x00A7E080 to 0x00A7F85C: each record links itself to the next word and clears
the pointer word that follows. The body passed the callback names as bare
function pointers and walked the table with a host pointer local.
"""
from __future__ import annotations

RECORDS = 0x00A7E080
RECORDS_END = 0x00A7F85C
CALLBACK_POOL = 0x00BCAD20
CALLBACK_POOL_SIZE = 10 * 8
CALLBACK_HEADS = 0x005CA118


def test_TerrDraw_Init_registers_callbacks_and_fills_the_table(h) -> None:
    h.check(
        "TerrDraw_Init",
        mem={
            RECORDS: bytes(RECORDS_END - RECORDS),
            CALLBACK_POOL: bytes(CALLBACK_POOL_SIZE),
            CALLBACK_HEADS: bytes(0xC),
        },
        watch={
            RECORDS: RECORDS_END - RECORDS,
            CALLBACK_POOL: CALLBACK_POOL_SIZE,
            CALLBACK_HEADS: 0xC,
        },
    )
