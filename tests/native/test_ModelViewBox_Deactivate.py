"""Dedicated differential test for ModelViewBox_Deactivate (US retail VA 0x00423000).

Retail clears the activation byte at modelViewBox+0x54 and builds the task name and
the ``isOn`` symbol text on its guest stack frame. The fixture seeds a zeroed
ModelViewBox and the task type name the lookup reads, and compares both the
deactivation and the already-deactivated path against the Unicorn oracle.
"""
from __future__ import annotations

from tests.harness import cstr, u32
from tests.symbol_handler_fixtures import (
    NAME_TEXT,
    TASK_TYPE_NAME,
    TASK_TYPE_USED,
)

FLAG_OFFSET = 0x54
OBJECT_SIZE = 0x60


def _run(h, initial: int) -> None:
    state: dict[str, int] = {}

    def setup(hs):
        handler_object = hs.alloc(OBJECT_SIZE)
        hs.write(handler_object + FLAG_OFFSET, bytes([initial]))
        state["handler_object"] = handler_object
        return [handler_object]

    h.check(
        "ModelViewBox_Deactivate",
        setup=setup,
        mem={
            TASK_TYPE_NAME: u32(NAME_TEXT),
            TASK_TYPE_USED: b"\x01",
            NAME_TEXT: cstr("ModelViewBoxTask"),
        },
    )
    assert h.emu.u8(state["handler_object"] + FLAG_OFFSET) == 0


def test_ModelViewBox_Deactivate_clears_flag(h) -> None:
    _run(h, 1)


def test_ModelViewBox_Deactivate_keeps_flag(h) -> None:
    _run(h, 0)
