"""Dedicated differential test for HumanAttach_Run (US retail VA 0x00465AE0).

Retail reads the attached flag at humanAttach+0x138: when it is zero it calls
Debug_Log with the object and returns. The caller is active because Debug_Log is
registered in `tools/no_stack_arg_callees.txt`.
"""
from __future__ import annotations


def test_HumanAttach_Run_logs_an_unattached_object(h) -> None:
    attach = h.alloc(bytes(0x140))
    h.check("HumanAttach_Run", [attach], watch={attach: 0x140})
