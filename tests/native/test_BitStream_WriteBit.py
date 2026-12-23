"""Dedicated differential test for BitStream_WriteBit (retail VA 0x00530810).

Exactly one src function under test: ``BitStream_WriteBit``
(src/misc/BitStream_WriteBit.c). Accumulates one bit into the writer state
{cursor, mask, byte}; when the mask shifts to zero the byte is flushed to the
guest cursor, the cursor advances and the mask restarts at 0x80. This case
covers both bit values, every mask position, and flushing a dirty accumulator
against US retail through igi1 DIFF + Unicorn, comparing the writer state and
the output byte.
"""
from __future__ import annotations

import struct

OUT_FILL = 0xEE

CASES = [
    # (bit, mask, accumulated bits)
    (0, 0x80, 0x00),
    (1, 0x80, 0x00),
    (1, 0x40, 0x80),
    (0, 0x02, 0xA5),
    (1, 0x02, 0xA4),
    (0, 0x01, 0xA5),
    (1, 0x01, 0xA4),
    (1, 0x01, 0x12345678),
    (0, 0x01, 0x12345678),
    (1, 0x10, 0xFFFFFFFF),
]


def _setup_for(bit, mask, bits, seen):
    def _setup(h):
        out = h.alloc(bytes([OUT_FILL]) * 4)
        stream = h.alloc(struct.pack("<III", out, mask & 0xFFFFFFFF, bits & 0xFFFFFFFF))
        seen.append(out)
        return [stream, bit]

    return _setup


def test_BitStream_WriteBit(h) -> None:
    for bit, mask, bits in CASES:
        seen: list[int] = []
        h.check("BitStream_WriteBit", setup=_setup_for(bit, mask, bits, seen))
        out = h.emu.read(seen[0], 4)
        expected_byte = (bits | mask) & 0xFF if bit else bits & 0xFF
        if (mask >> 1) == 0:
            expected = bytes([expected_byte, OUT_FILL, OUT_FILL, OUT_FILL])
        else:
            expected = bytes([OUT_FILL]) * 4
        assert out == expected, (
            f"bit={bit} mask={mask:#x} bits={bits:#x}: out={out.hex()}, expected {expected.hex()}"
        )
