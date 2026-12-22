"""Dedicated differential test for TaskEvent_Free2 (US retail VA 0x004018E0).

Retail is `mov eax,[esp+4]; push eax; call TaskEvent_Free; pop ecx; ret` -- a thunk whose
whole substance is the callee. The body called TaskEvent_Free and threw the result away,
so the only return it could have compared was a constant.

Two things this has to prove, per the callee-result template:

* the return follows the *callee's* arithmetic (``3 * (index & 0xff)``), so a body that
  returns its own argument -- which for a thunk looks correct in C -- fails. ``INDEX`` is
  chosen with a high byte so the argument (0x105 = 261) and the callee's result (0x0F) can
  never be confused;
* the callee actually ran: the slot it clears is read back, and its two neighbours do not
  move, so a body that fabricates the number without calling fails as well.

The table is the real guest table at 0x0054F930 (six-byte slots, ``used`` at +0x02), seeded
with 1 so the clear is observable rather than zero already being zero.
"""
from __future__ import annotations

TABLE = 0x0054F930
SLOT = 6
SLOTS = 16
INDEX = 0x105  # low byte 5 -> slot 5, callee result 15, argument 261


def _table_bytes(slots=SLOTS):
    """All slots marked used, with per-slot noise in the fields the callee must not touch."""
    out = bytearray()
    for slot in range(slots):
        out += bytes([slot, 0x40]) + bytes([1, 0x7F]) + bytes([0xAA, 0xBB])
    return bytes(out)


def test_TaskEvent_Free2_returns_the_callee_result_not_its_argument(h) -> None:
    result = h.check(
        "TaskEvent_Free2",
        args=[INDEX],
        mem={TABLE: _table_bytes()},
        watch={TABLE: SLOTS * SLOT},
    )
    expected = 3 * (INDEX & 0xFF)
    assert result.eax == expected, (
        f"eax must be the callee's 3*(index&0xff) = {expected}, got {result.eax} "
        f"(the argument is {INDEX})"
    )


def test_TaskEvent_Free2_clears_the_slot_the_callee_picks(h) -> None:
    result = h.check(
        "TaskEvent_Free2",
        args=[INDEX],
        mem={TABLE: _table_bytes()},
        watch={TABLE: SLOTS * SLOT},
    )
    slot = INDEX & 0xFF
    assert result.eax == 3 * slot
    body = h.emu.read(TABLE, SLOTS * SLOT)
    cleared = [n for n in range(SLOTS) if body[n * SLOT + 2] == 0]
    assert cleared == [slot], (
        f"only slot {slot}'s used byte must be cleared, cleared={cleared}"
    )
    assert body[slot * SLOT:slot * SLOT + 2] == bytes([slot, 0x40]), (
        "the cleared slot's other fields must survive: a six-byte slot is one byte wide"
    )


def test_TaskEvent_Free2_last_slot_in_range(h) -> None:
    """The low byte is the whole index: 0xff is the table's last slot, not slot 255 of 16."""
    index = 0xFF
    slots = 0x100
    result = h.check(
        "TaskEvent_Free2",
        args=[index],
        mem={TABLE: _table_bytes(slots)},
        watch={TABLE: slots * SLOT},
    )
    assert result.eax == 3 * index
    body = h.emu.read(TABLE, slots * SLOT)
    assert body[index * SLOT + 2] == 0
    assert body[(index - 1) * SLOT + 2] == 1
