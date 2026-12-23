"""Tests for tools/abi_model.py -- the convention and guest-call model.

The four cases the model has to get right are the ones the campaign needs: a stdcall
function with four arguments (`ret 0x10`), one with two (`ret 0x8`), a void stdcall,
and the negative where the immediate disagrees with the declared arity and must be
refused with both numbers in the message.
"""
from __future__ import annotations

import pytest

from tools import abi_model


def test_convention_is_cdecl_by_default() -> None:
    assert abi_model.convention_for("uint32_t Game_Update(void)") == abi_model.CDECL


@pytest.mark.parametrize("marker", ["__stdcall", "WINAPI", "APIENTRY", "CALLBACK"])
def test_stdcall_markers_are_recognised(marker: str) -> None:
    signature = f"{marker} uint32_t AppMain_WinProc(HWND hwnd, uint32_t message, uint32_t wparam, uint32_t lparam)"
    assert abi_model.convention_for(signature) == abi_model.STDCALL


@pytest.mark.parametrize(
    "signature,count",
    [
        ("uint32_t AppMain_WinProc(HWND hwnd, uint32_t message, uint32_t wparam, uint32_t lparam)", 4),
        ("uint32_t DateTime_FormatMs(int32_t value, uint32_t buffer)", 2),
        ("void FPU_SetTruncate(void)", 0),
        ("void FPU_SetTruncate()", 0),
        ("void Error_Show(const char * fmt, ...)", 2),
        ("uint32_t Path_GetExtension(char * out, int32_t size, char * path)", 3),
    ],
)
def test_declared_params(signature: str, count: int) -> None:
    assert abi_model.declared_params(signature) == count


def test_markers_do_not_count_as_parameters() -> None:
    signature = "__stdcall uint32_t AppMain_WinProc(HWND hwnd, uint32_t message)"
    assert abi_model.declared_params(signature) == 2


# ---- the four fixtures the stdcall model must satisfy -----------------------------


def test_four_argument_stdcall_matches_ret_0x10() -> None:
    assert abi_model.validate_stdcall(0x10, 4) == []


def test_two_argument_stdcall_matches_ret_0x8() -> None:
    assert abi_model.validate_stdcall(0x08, 2) == []


def test_void_stdcall_with_one_argument_matches_ret_0x4() -> None:
    assert abi_model.validate_stdcall(0x04, 1) == []


def test_zero_argument_stdcall_is_accepted_as_cdecl_and_recorded_undecidable() -> None:
    """A stdcall with no arguments returns `ret 0x00`, which the reader cannot tell from a
    plain `ret`. Refusing it would reject a legitimate function over an unobservable
    difference, so the model accepts it, reports the weaker claim (cdecl), and records the
    convention as undecidable rather than resolving it in either direction."""
    assert abi_model.validate_stdcall(0, 0) == []
    assert abi_model.convention_for("__stdcall void AppContext_SetActiveCallback(void)") == abi_model.CDECL
    assert abi_model.convention_for("__stdcall void AppMain_WinProc(uint32_t,uint32_t,uint32_t,uint32_t)") == abi_model.STDCALL
    assert abi_model.convention_is_undecidable(0, 0)
    assert abi_model.convention_is_undecidable(None, 0)
    assert not abi_model.convention_is_undecidable(0x10, 4)


def test_arity_disagreement_is_refused_with_both_numbers() -> None:
    messages = abi_model.validate_stdcall(0x0C, 4)
    assert messages, "a ret 0x0C against four declared params must be refused"
    joined = " ".join(messages)
    assert "declared 4 params" in joined
    assert "ret 0x0C" in joined or "ret 0x0c" in joined


def test_cdecl_return_is_refused_for_a_stdcall_declaration() -> None:
    messages = abi_model.validate_stdcall(0, 3)
    assert messages and "declared 3 params" in messages[0]


def test_unknown_immediate_is_a_failure_not_a_pass() -> None:
    messages = abi_model.validate_stdcall(None, 2)
    assert messages, "an unreadable immediate cannot validate a convention"
    assert "declared 2 params" in messages[0]


# ---- guest-call resolution: the AGENTS.md §13 guard -------------------------------


def test_call_to_an_active_native_resolves_native() -> None:
    resolution = abi_model.resolve_guest_call(0x00401050, {0x00401050: "Game_Update"})
    assert resolution.kind == abi_model.NATIVE
    assert resolution.is_native()
    assert abi_model.strict_native_violation(resolution) is None


def test_call_to_an_inactive_address_resolves_guest_and_fails_strict_mode() -> None:
    resolution = abi_model.resolve_guest_call(0x004A53B3, {0x00401050: "Game_Update"})
    assert resolution.kind == abi_model.GUEST
    violation = abi_model.strict_native_violation(resolution)
    assert violation is not None
    assert "004A53B3" in violation
    assert "guest game code" in violation


def test_resolution_describes_its_target() -> None:
    resolution = abi_model.resolve_guest_call(0x00401050, {0x00401050: "Game_Update"})
    assert "NATIVE call to Game_Update @ 00401050" == resolution.describe()
