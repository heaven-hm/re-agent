"""The calling-convention and guest-call model shared by the bridge, the gate and the harness.

Two facts a recovered function can carry that the rest of the tooling must agree on:

* **which convention it returns with** -- `ret` (cdecl, the caller pops) or `ret imm16`
  (stdcall, the callee pops `imm16` argument bytes). The convention belongs to the
  *retail* function and lives in `symbols/symbols.tsv`; the bytes decide whether the
  declaration is telling the truth, so `validate_stdcall` takes the immediate read out
  of the image and never trusts the declaration on its own.
* **what a call through a guest address actually resolved to** -- an active C11 native
  or guest code. AGENTS.md §13 forbids a native run that silently executes guest game
  code, so `resolve_guest_call` reports the resolution and the differential records it;
  in strict-native mode `GUEST` is a failure, not a footnote.

This module carries no dependency on the runtime or on `gen_src_bridge.py`: both import
it, and `tools/verify_sources.py`-style checks can read the model without a build.
"""
from __future__ import annotations

import dataclasses
import re

CDECL = "cdecl"
STDCALL = "stdcall"

# Argument slots are four bytes wide on IA-32, so `ret imm16` names 4 * nargs bytes.
ARGUMENT_BYTES = 4

# Markers a declaration may carry. The parser discards them; this module is what reads
# the convention out of the recovered signature string in `symbols/symbols.tsv`.
CONVENTION_MARKERS = {
    "__stdcall": STDCALL,
    "WINAPI": STDCALL,
    "APIENTRY": STDCALL,
    "CALLBACK": STDCALL,
    "__cdecl": CDECL,
}

NATIVE = "NATIVE"
GUEST = "GUEST"

_SIGNATURE_HEAD = re.compile(r"^\s*(?P<ret>.+?)\s+(?P<name>[A-Za-z_]\w*)\s*\((?P<params>.*)\)\s*;?\s*$")


@dataclasses.dataclass(frozen=True)
class Resolution:
    """What a call through a guest function address resolved to."""

    kind: str          # NATIVE or GUEST
    target: int        # the guest address the call went through
    symbol: str | None  # the recovered name, when the address is known

    def is_native(self) -> bool:
        return self.kind == NATIVE

    def describe(self) -> str:
        where = f"{self.symbol} @ {self.target:08X}" if self.symbol else f"{self.target:08X}"
        return f"{self.kind} call to {where}"


def convention_for(signature: str) -> str:
    """The convention a recovered signature declares; cdecl unless a marker says otherwise.

    A zero-argument `stdcall` resolves to cdecl: it pops nothing, so it is behaviourally
    identical to a caller-popping function and the recovered signature cannot tell them
    apart. The model reports the weaker claim rather than a distinction nobody can observe
    (see `convention_is_undecidable`).
    """
    for marker, convention in CONVENTION_MARKERS.items():
        if re.search(rf"\b{re.escape(marker)}\b", signature):
            if convention == STDCALL and _declared_params_or_none(signature) == 0:
                return CDECL
            return convention
    return CDECL


def _declared_params_or_none(signature: str) -> int | None:
    """`declared_params` for a signature that may not parse, None instead of raising."""
    try:
        return declared_params(signature)
    except ValueError:
        return None


def convention_is_undecidable(ret_imm: int | None, declared_params_: int) -> bool:
    """True when the bytes cannot distinguish stdcall from cdecl, because nothing is popped.

    A zero-argument callee returns with `ret` or `ret 0x00`, which are the same instruction
    in effect. The model accepts such a function, treats it as cdecl, and records that the
    convention is undecidable rather than refusing a legitimate function over a difference
    that has no observable consequence.
    """
    return declared_params_ == 0 and ret_imm in (0, None)


def strip_convention_markers(signature: str) -> str:
    """The signature with its convention markers removed, for parameter counting."""
    text = signature
    for marker in CONVENTION_MARKERS:
        text = re.sub(rf"\b{re.escape(marker)}\b", " ", text)
    return re.sub(r"\s+", " ", text).strip()


def declared_params(signature: str) -> int:
    """Parameter count from a recovered signature string.

    A trailing `...` (a variadic tail, as `Error_Show` has) declares no name and is
    counted as one slot, which is what the retail `ret imm16` can be validated against.
    """
    match = _SIGNATURE_HEAD.match(strip_convention_markers(signature))
    if not match:
        raise ValueError(f"cannot read a signature from {signature!r}")
    params = match.group("params").strip()
    if not params or params == "void":
        return 0
    depth = 0
    count = 1
    for char in params:
        if char == "(":
            depth += 1
        elif char == ")":
            depth -= 1
        elif char == "," and depth == 0:
            count += 1
    return count


def validate_stdcall(ret_imm: int | None, declared_params_: int) -> list[str]:
    """Empty when the retail `ret imm16` agrees with the declared arity, messages otherwise.

    `ret_imm` is read from the image (`0` for a plain `ret`, `None` when no single
    return could be read at all). Every message carries both numbers so a reader can
    check the disagreement without re-running anything.
    """
    if convention_is_undecidable(ret_imm, declared_params_):
        return []
    expected = declared_params_ * ARGUMENT_BYTES
    if ret_imm is None:
        return [
            f"declared {declared_params_} params, retail return unknown: no single "
            "ret/ret imm16 could be read, so the convention cannot be validated"
        ]
    if ret_imm == 0:
        return [
            f"declared {declared_params_} params, retail ret has no immediate: the function "
            "returns cdecl and the declaration claims stdcall"
        ]
    if ret_imm != expected:
        return [
            f"declared {declared_params_} params, retail ret 0x{ret_imm:02X}: expected "
            f"0x{expected:02X} for {declared_params_} arguments of {ARGUMENT_BYTES} bytes"
        ]
    return []


def resolve_guest_call(target: int, active_natives: dict[int, str]) -> Resolution:
    """Resolve a call through a guest address to a native hook or to guest code."""
    symbol = active_natives.get(target)
    return Resolution(kind=NATIVE if symbol else GUEST, target=target, symbol=symbol)


def strict_native_violation(resolution: Resolution) -> str | None:
    """The §13 error a strict-native run must report, or None when the call was native."""
    if resolution.is_native():
        return None
    return (
        f"strict native mode refused a call that resolved to {resolution.describe()}: "
        "a native body may not execute guest game code"
    )
