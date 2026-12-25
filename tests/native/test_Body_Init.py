"""Dedicated differential test for Body_Init (US retail VA 0x004ECEA0).

Retail forwards the four float parameters unchanged to Body_SetBox and then calls
Body_AllocForces. The decompiled body converted them to integers first; it now passes the
float parameters through.
"""
from __future__ import annotations

import struct

BODY = 0x00B04200
BODY_SPAN = 0x70


def _fbits(value: float) -> int:
    return struct.unpack("<I", struct.pack("<f", value))[0]


def test_Body_Init_sets_the_box_and_allocates_forces(h) -> None:
    for mass, coord_x, coord_y, coord_z in ((12.0, 1.0, 2.0, 3.0), (6.0, 2.0, 4.0, 8.0)):
        h.check(
            "Body_Init",
            [BODY, _fbits(mass), _fbits(coord_x), _fbits(coord_y), _fbits(coord_z), 0],
            mem={BODY: b"\xa5" * BODY_SPAN},
            watch={BODY: BODY_SPAN},
        )
