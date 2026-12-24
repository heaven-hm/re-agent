"""Dedicated differential test for TaskEvent_WarnLeaks (US retail VA 0x00401270).

Retail walks the 254 six-byte event records starting at 0x0054F932 and calls
Warning_Show for the first byte of each record that is non-zero. The fixture
seeds the record table with zeros (no leak) and with one live record (a leak)
so both sides walk the same range.
"""
from __future__ import annotations

TABLE = 0x0054F932
STRIDE = 6
END = 0x0054FF26
WARNING_HANDLER = 0x00936274


def test_TaskEvent_WarnLeaks_quiet_table(h) -> None:
    mem = {TABLE: bytes(END - TABLE), WARNING_HANDLER: bytes(4)}
    h.check("TaskEvent_WarnLeaks", mem=mem, watch={TABLE: END - TABLE})


def test_TaskEvent_WarnLeaks_reports_a_live_record(h) -> None:
    table = bytearray(END - TABLE)
    table[6 * 7] = 1
    mem = {TABLE: bytes(table), WARNING_HANDLER: bytes(4)}
    h.check("TaskEvent_WarnLeaks", mem=mem, watch={TABLE: END - TABLE})
