"""Differential test for EditRigidObjAttachedToBone_Changed (US retail VA 0x00504BB0).

The fixture pins an edit object whose model-name field is empty, so the body
takes the early return path after the debug log without loading a model.
"""
from __future__ import annotations

OBJECT = 0x00B09000


def test_EditRigidObjAttachedToBone_Changed(h) -> None:
    h.check(
        "EditRigidObjAttachedToBone_Changed",
        args=[OBJECT],
        mem={OBJECT: bytes(0x180)},
        watch={OBJECT: 0x180},
    )
