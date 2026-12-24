"""Dedicated differential test for TaskEvent_Set (US retail VA 0x00401860).

Retail masks the second argument to a byte (`and eax, 0xff`), scales it by the
6-byte event stride and writes `used = 1`, the type word and a second flag at +3.
The mask is observable with index 0x1FF: unmasked it would address slot 0x1FF.
The recovered body matches; the narrow read is recorded in
`tools/narrow_param_verified.txt`.
"""
from __future__ import annotations

import struct

BASE = 0x0054F930
STRIDE = 6


def test_TaskEvent_Set_writes_the_event_record(h) -> None:
    for index in (0, 5, 0x1FF):
        masked = index & 0xFF
        entry = BASE + STRIDE * masked
        h.check("TaskEvent_Set", [0x1234, index], mem={entry: bytes(STRIDE)},
                watch={BASE: STRIDE * 0x100})
        type_word, used, flag = struct.unpack("<HBB", h.emu.read(entry, 4))
        assert (type_word, used, flag) == (0x1234, 1, 1), (
            f"index={index:#x}: record {(type_word, used, flag)}"
        )
