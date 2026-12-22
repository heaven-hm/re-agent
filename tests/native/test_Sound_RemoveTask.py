"""Dedicated differential test for Sound_RemoveTask (retail VA 0x004E6D40).

Exactly one src function under test: ``Sound_RemoveTask`` (src/sound/Sound_RemoveTask.c).
It removes a task from the global sound task list at 0x00A5E60C.

The fixture seeds the global task list with distinct entries plus the node under
test, so a wrong list, a wrong removal index or a lost last-entry move shows up as a
memory difference against the US retail x86 in the Unicorn oracle. Only the found
path is swept: a missing node sends retail into ``Error_Show``, which never
returns, so there is no final state to compare.
"""
from __future__ import annotations

from tests.harness import u32

LIST = 0x00B00000
LIST_GLOBAL = 0x00a5e60c
NODE = 0x00B00100
MAX = 8
SPAN = 0x30

CASES = [
    ([NODE], NODE),
    ([0x00B00200, NODE], NODE),
    ([NODE, 0x00B00200], NODE),
    ([0x00B00200, 0x00B00300, NODE], NODE),
    ([0x00B00200, NODE, 0x00B00300, 0x00B00400], NODE),
]


def test_Sound_RemoveTask(h) -> None:
    assert h.emu.has_func("Sound_RemoveTask"), "Sound_RemoveTask left the active table"
    for entries, node in CASES:
        items = entries + [0xC0FFEE00] * (MAX - len(entries))
        mem = {
            LIST_GLOBAL: u32(LIST),
            LIST: u32(len(entries)) + u32(MAX) + u32(*items),
        }
        h.check("Sound_RemoveTask", [node], mem=mem, watch={LIST_GLOBAL: 4, LIST: SPAN})

        expected = list(items)
        index = entries.index(node)
        expected[index] = entries[-1]
        got_count = int.from_bytes(h.emu.read(LIST, 4), "little")
        got_items = [int.from_bytes(h.emu.read(LIST + 8 + 4 * i, 4), "little") for i in range(MAX)]
        assert got_count == len(entries) - 1, (
            f"entries={[hex(e) for e in entries]}: count={got_count}, expected {len(entries) - 1}"
        )
        assert got_items == expected, (
            f"entries={[hex(e) for e in entries]}: items={[hex(i) for i in got_items]}, "
            f"expected {[hex(i) for i in expected]}"
        )
