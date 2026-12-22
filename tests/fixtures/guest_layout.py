"""Declarative guest-object fixtures for differential tests.

A differential test needs the native's inputs to be *shaped* like retail memory:
the fields the body branches on must hold the values that send it down the path
under test, and everything else must be deterministic so two runs compare. This
module makes that a declaration instead of a hand-tuned byte string:

    note = guest_object(h, 0x20, fields=[(8, 4, task_ref)], tail=0x00)

The buffer is ``size`` bytes of the declared fields and a zeroed tail, allocated
in the guest heap inside the check (so the emulator reset cannot free it first).

Callee state is declared, not assumed. A fake replaces a callee only where the
call goes through guest dispatch -- the retail/oracle phase. On the C11 side the
body calls the real function, which runs with the *real* state requirements of
that function. So a fixture that calls into ``TaskRef_Remove`` must also say so
and seed the registry that callee reads:

    deps=[dependency("TaskRef_Remove", task_ref_registry)]

``checked`` refuses a dependency that was declared but never seeded, which is
how a fixture stops looking isolated when it is not.

A mutation is not evidence until the mutated native is still compiled. A `return 0;`
mutation on a native whose return value the mask covers is refused by the bridge at
`unrecorded-ret-mask-shrink` when the tree is reconfigured: the native leaves the active
table, and a test that then "fails" is failing on a missing implementation rather than a
compared difference -- and one that passes is passing on the guest, not the C11 body.
After every rebuild check three things, in this order: the mutated text is still on disk,
the function is present in `build/gen/src_dispatch.c` and absent from
`src_native_rejections.json`, and the failure is a comparison (`eax(mask=..., src=...,
retail=...)`). Mutate to a wrong-but-non-zero value when the zero form would be rejected,
which is what the "return the wrong argument" pass does.

A fixture with the wrong layout agrees with retail on the same wrong value. Put a field at
`0x48` where retail reads `0x2C` and both sides read the same zeros, so the comparison is
identical and every mutation looks uncaught: a false 5/12 came from exactly that. A
fixture is only evidence once a mutation against it fails; if two mutations both pass, the
suspicion belongs to the layout before the body.

A fixture must not pass the value the broken body returns. `AppContext_SethWnd`
stored its argument and returned 0, and its test passed `hWnd = 0`, so retail's
eax and the broken body's eax agreed under a full mask and the defect was invisible
in the only test that covered it. Use a non-zero value the body cannot coincidentally
produce, follow the argument where retail does, and assert the *effect* (the store)
as well as the call, so a body that returns the right number while doing nothing
still fails.
"""
from __future__ import annotations

import struct
from dataclasses import dataclass, field
from typing import Callable

WIDTHS = {1: "<B", 2: "<H", 4: "<I"}


@dataclass
class Dependency:
    """One callee the native under test really calls, and how to seed its state."""

    callee: str
    why_faked: str
    needs: str
    seed: Callable[..., None]
    seeded: bool = field(default=False)

    def satisfy(self, harness, **context) -> None:
        self.seed(harness, **context)
        self.seeded = True


def dependency(callee: str, seed: Callable[..., None], *, why_faked: str, needs: str) -> Dependency:
    return Dependency(callee=callee, why_faked=why_faked, needs=needs, seed=seed)


def guest_object(harness, size: int, fields=(), *, tail_fill: int = 0x00, tail: int = 0x100) -> int:
    """Allocate and lay out one guest object; returns its guest address."""
    buf = bytearray([tail_fill]) * (size + tail)
    for offset, width, value in fields:
        struct.pack_into(WIDTHS[width], buf, offset, value & ((1 << (width * 8)) - 1))
    return harness.alloc(bytes(buf[: size + tail]))


def checked(deps) -> None:
    """Fail a fixture that declares a callee dependency without seeding its state."""
    missing = [d for d in deps if not d.seeded]
    if missing:
        names = ", ".join(f"{d.callee} ({d.needs})" for d in missing)
        raise AssertionError(f"declared callee state was never seeded: {names}")
