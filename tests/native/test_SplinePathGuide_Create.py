"""Dedicated differential test for SplinePathGuide_Create (retail VA 0x0051AE50).

Exactly one src function under test: ``SplinePathGuide_Create`` (src/anim/SplinePathGuide_Create.c).
It initialises a guide group: it stores 0xFFFFFFFF in the two index fields, the float 1.0 (0x3F800000) in the scale field, zeroes the rest of the block and appends the group to the global task list.

The fixture seeds real guest structures rather than fakes, and the comparison runs
the C11 body against the US retail x86 in the Unicorn oracle through
``tests/harness.py:check``, which asserts EAX, every seeded or watched region and
the faked-call log.
"""
from __future__ import annotations

from tests.harness import u32

GROUP = 0x00B00000
LIST = 0x00B00100          # QTaskList {count, max, items[]}
LIST_GLOBAL = 0x00A83760
SPAN = 0x80
SENTINEL = 0xA5A5A5A5

FIELDS = {0x20: 0xFFFFFFFF, 0x24: 0xFFFFFFFF, 0x3C: 0x3F800000,
          0x28: 0, 0x2C: 0, 0x38: 0, 0x40: 0, 0x30: 0, 0x34: 0}


def test_SplinePathGuide_Create(h) -> None:
    assert h.emu.has_func("SplinePathGuide_Create"), "SplinePathGuide_Create left the active table"
    for count in (0, 1, 2):
        mem = {
            GROUP: u32(*([SENTINEL] * (SPAN // 4))),
            LIST: u32(count) + u32(4) + u32(0) + u32(0),
            LIST_GLOBAL: u32(LIST),
        }
        h.check(
            "SplinePathGuide_Create",
            [GROUP],
            mem=mem,
            watch={GROUP: SPAN, LIST: 20, LIST_GLOBAL: 4},
        )
        for offset, want in FIELDS.items():
            got = int.from_bytes(h.emu.read(GROUP + offset, 4), "little")
            assert got == want, f"count={count} field +{offset:#x}: {got:#x}, expected {want:#x}"
        new_count = int.from_bytes(h.emu.read(LIST, 4), "little")
        assert new_count == count + 1, f"list count {new_count}, expected {count + 1}"
        appended = int.from_bytes(h.emu.read(LIST + 8 + 4 * count, 4), "little")
        assert appended == GROUP, f"appended {appended:#x}, expected the group {GROUP:#x}"
