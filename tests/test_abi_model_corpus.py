"""The ABI model against the seven real natives that carry `stdcall-ret-imm`.

`symbols/symbols.tsv` is the declaration of record, so the arity here is read from it
rather than written into the test. The immediates are the ones the gate lane measured
from the retail tree (PROJ-3, `b4d22cced`); `AppMain_WinProc` is additionally confirmed
here against four separate returns in the image at 0x0048F9E7, 0x0048F9F5, 0x0048FA16
and 0x0048FA2E, all `ret 0x10`.

These are real functions rather than synthetic signatures, which is the point: the
model's job is to agree with the bytes on the tree it actually runs against.
"""

from __future__ import annotations

from pathlib import Path

import pytest

import tools.abi_model as abi_model

ROOT = Path(__file__).resolve().parents[1]
SYMBOLS = ROOT / "symbols" / "symbols.tsv"

# name -> retail `ret imm16` immediate, or None when the reader could not pick a single
# return for the function (its body returns with more than one immediate).
MEASURED_IMMEDIATES = {
    "AppMain_WinProc": 0x10,
    "D3DTex_AddFormat": 0x08,
    "Direct3D_EnumModeCB": 0x08,
    "Direct3D_FindDeviceCB": 0x10,
    "Direct3D_FindZBufferCB": 0x08,
    "Direct3D_ListDeviceCB": 0x10,
    "Direct3D_ZBufferCapsCB": 0x08,
}


def signature_of(name: str) -> str:
    for line in SYMBOLS.read_text().splitlines():
        fields = line.split("\t")
        if len(fields) > 2 and fields[1] == name:
            return fields[2]
    raise AssertionError(f"{name} is not in symbols/symbols.tsv")


@pytest.mark.parametrize("name", sorted(MEASURED_IMMEDIATES))
def test_model_verdict_on_a_real_function(name: str) -> None:
    params = abi_model.declared_params(signature_of(name))
    immediate = MEASURED_IMMEDIATES[name]
    messages = abi_model.validate_stdcall(immediate, params)
    if name == "D3DTex_AddFormat":
        # The signature declares one parameter but the measured immediate pops two
        # argument slots, and the body itself returns with both `ret` (0x0050BD20) and
        # `ret 0x08` (0x0050BD55, 0x0050BD5F) inside the scanned range. So one of the two
        # records is wrong, and the model must say which numbers disagree rather than
        # silently accepting either -- this is the arity-mismatch path on real data.
        assert messages, "a ret 0x08 against one declared parameter must be refused"
        joined = " ".join(messages)
        assert "declared 1 params" in joined and "0x08" in joined and "0x04" in joined
        return
    assert messages == [], f"{name}: {params} params against ret 0x{immediate:02X}"


def test_appmain_winproc_is_the_arithmetic_identity() -> None:
    signature = signature_of("AppMain_WinProc")
    params = abi_model.declared_params(signature)
    assert params == 4
    assert params * abi_model.ARGUMENT_BYTES == MEASURED_IMMEDIATES["AppMain_WinProc"]
    assert abi_model.validate_stdcall(MEASURED_IMMEDIATES["AppMain_WinProc"], params) == []
