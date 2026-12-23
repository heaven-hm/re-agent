"""Dedicated differential test for QTaskList_Remove (retail VA 0x004C17C0).

Exactly one src function under test: ``QTaskList_Remove``
(src/qtask/QTaskList_Remove.c). It scans a ``QTaskList {count, max, items[]}`` for a
task address, decrements the count and moves the last entry into the hole.

The fixture seeds a real list in guest memory with distinct entries, so a match at
the wrong index, a missing move of the last entry, or an off-by-one in the count all
show up as a memory difference against the US retail x86 in the Unicorn oracle.

Only the found path is swept: when the task is not in the list retail calls
``Error_Show`` and never returns (the recovered body spins in its default case), so
there is no return value or final memory state to compare. That exclusion is stated
here rather than hidden behind a skip.
"""
from __future__ import annotations

from tests.harness import u32

LIST = 0x00B00000
MAX = 8
SPAN = 0x30

CASES = [
    # (entries, task to remove)
    ([0x11], 0x11),
    ([0x11, 0x22], 0x11),
    ([0x11, 0x22], 0x22),
    ([0x11, 0x22, 0x33], 0x22),
    ([0x11, 0x22, 0x33], 0x33),
    ([0x11, 0x22, 0x33, 0x44], 0x11),
    ([0x11, 0x22, 0x33, 0x44], 0x33),
    ([0x11, 0x22, 0x33, 0x44, 0x55, 0x66, 0x77, 0x88], 0x44),
    ([0xDEADBEEF, 0x0BADF00D, 0x5EED1234], 0xDEADBEEF),
]


def test_QTaskList_Remove(h) -> None:
    assert h.emu.has_func("QTaskList_Remove"), "QTaskList_Remove left the active table"
    for entries, task in CASES:
        items = entries + [0xC0FFEE00] * (MAX - len(entries))
        mem = {LIST: u32(len(entries)) + u32(MAX) + u32(*items)}
        # The non-termination record covers the *generic sweep* seed, where a random
        # task value takes retail into Error_Show and never returns. Every case here
        # asks for an entry that is present, so the found path is taken and the call
        # returns; the declaration must not hide them.
        h.check("QTaskList_Remove", [LIST, task], mem=mem, watch={LIST: SPAN},
                unrecorded_input_ok=True)

        expected = list(items)
        index = entries.index(task)
        expected[index] = entries[-1]
        got_count = int.from_bytes(h.emu.read(LIST, 4), "little")
        got_items = [int.from_bytes(h.emu.read(LIST + 8 + 4 * i, 4), "little") for i in range(MAX)]
        assert got_count == len(entries) - 1, (
            f"entries={entries} task={task:#x}: count={got_count}, "
            f"expected {len(entries) - 1}"
        )
        assert got_items == expected, (
            f"entries={entries} task={task:#x}: items={[hex(i) for i in got_items]}, "
            f"expected {[hex(i) for i in expected]}"
        )
