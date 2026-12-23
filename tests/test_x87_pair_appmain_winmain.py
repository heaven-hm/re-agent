"""Isolated x87 pair harness for AppMain_WinMain (US retail VA 0x0048F530).

The whole function contains exactly two x87 instructions, measured from the retail
bytes rather than assumed:

    0048F7F5  d9 44 24 10   fld   dword ptr [esp + 0x10]
    0048F7F9  df 7c 24 50   fistp qword ptr [esp + 0x50]

and they are a rounding-mode self-check, not arithmetic on live game data. The
retail code around them is:

    0048F7A5  call 0x00498460       FPU_SetTruncate: fnstcw / or 0xC00 / fldcw
    0048F7E5  mov  dword [esp+0x10], 0xbfe00000    float -1.75
    0048F7ED  mov  dword [esp+0x24], 0xffffffff    expected -1
    0048F7F5  fld  dword [esp+0x10]                <- the pair
    0048F7F9  fistp qword [esp+0x50]               <- the pair
    0048F7FD  mov  eax, [esp+0x50]                 low dword of the int64
    0048F805  cmp  eax, [esp+0x24]
    0048F807  jne  0x0048F8E1                      "Invalid FPU rounding mode", then jmp $

So the control word in force at 0x0048F7F9 is truncation (RC = 0b11), set one call
earlier, and the expected value is -1: truncating -1.75 gives -1, while a body that
rounded to nearest would produce -2 and fail the check. 0x00498460 only *or*s the
two RC bits into the existing control word, so every other bit is whatever the host
CRT left behind.

This harness executes the retail bytes themselves in Unicorn with a chosen control
word and compares the stored int64 with an independent model of the two rounding
modes. It proves the pair's semantics for this function only, which is the scope
tools/x87_verified_functions.txt records.
"""
from __future__ import annotations

import math
import struct
from pathlib import Path

import pytest

from tests.emu import find_retail_exe, verify_retail_sha256

unicorn = pytest.importorskip("unicorn")
pefile = pytest.importorskip("pefile")

from unicorn import UC_ARCH_X86, UC_HOOK_CODE, UC_MODE_32, Uc, UcError  # noqa: E402
from unicorn.x86_const import (  # noqa: E402
    UC_X86_REG_ESP,
    UC_X86_REG_EIP,
    UC_X86_REG_FPCW,
)

# Requires the retail IGI.EXE and a built igi1, so it belongs to the exe-gated suite rather
# than the portable one CI can always run.
pytestmark = pytest.mark.retail

ROOT = Path(__file__).resolve().parent.parent
PAIR_VA = 0x0048F7F5
PAIR_BYTES = bytes.fromhex("d9442410df7c2450")  # fld m32 [esp+0x10]; fistp m64 [esp+0x50]
STOP_VA = 0x00400000
CODE_PAGE = 0x00100000
STACK_PAGE = 0x00200000
SOURCE_SLOT = 0x10  # [esp+0x10]: the float source
TARGET_SLOT = 0x50  # [esp+0x50]: the int64 destination

CW_NEAREST = 0x027F   # x87 default: round to nearest even, 64-bit precision
CW_TRUNCATE = 0x0E7F  # what 0x00498460 produces from CW_NEAREST (or 0xC00)
INTEGER_INDEFINITE = 0x8000000000000000


def retail_pair_bytes(exe: Path) -> bytes:
    pe = pefile.PE(str(exe), fast_load=True)
    base = pe.OPTIONAL_HEADER.ImageBase
    rva = PAIR_VA - base
    for section in pe.sections:
        span = max(section.Misc_VirtualSize, section.SizeOfRawData)
        if section.VirtualAddress <= rva < section.VirtualAddress + span:
            off = section.PointerToRawData + (rva - section.VirtualAddress)
            return pe.__data__[off:off + len(PAIR_BYTES)]
    raise AssertionError("pair address is not mapped in the retail image")


@pytest.fixture(scope="module")
def exe() -> Path:
    path = find_retail_exe()
    verify_retail_sha256(path)
    return path


def execute_pair(exe: Path, value: float, control_word: int) -> int:
    """Run the two retail instructions and return the stored int64."""
    uc = Uc(UC_ARCH_X86, UC_MODE_32)
    uc.mem_map(CODE_PAGE, 0x1000)
    uc.mem_map(STACK_PAGE, 0x2000)
    uc.mem_write(CODE_PAGE, retail_pair_bytes(exe) + b"\xc3")
    uc.mem_write(CODE_PAGE + 0xF0, b"\xeb\xfe")  # jmp $, where the pair's ret lands

    esp = STACK_PAGE + 0x800
    uc.mem_write(esp, struct.pack("<I", CODE_PAGE + 0xF0))
    uc.mem_write(esp + SOURCE_SLOT, struct.pack("<f", value))
    uc.mem_write(esp + TARGET_SLOT, bytes(8))

    uc.reg_write(UC_X86_REG_ESP, esp)
    uc.reg_write(UC_X86_REG_FPCW, control_word)
    nonzero_fcw = uc.reg_read(UC_X86_REG_FPCW)

    executed: list[int] = []

    def hook(u, address, size, _ud):
        executed.append(address)
        if len(executed) > 8:
            u.emu_stop()

    uc.hook_add(UC_HOOK_CODE, hook, begin=CODE_PAGE, end=CODE_PAGE + 0x100)
    try:
        uc.emu_start(CODE_PAGE, CODE_PAGE + 0x100, count=8)
    except UcError as exc:  # pragma: no cover - reported as a failure, not a skip
        raise AssertionError(f"pair execution faulted: {exc}") from exc

    assert nonzero_fcw != 0, "the control word did not survive into the emulated CPU"
    raw = uc.mem_read(esp + TARGET_SLOT, 8)
    return struct.unpack("<q", raw)[0]


def model_nearest(value: float) -> int | None:
    """fistp under RC = round-to-nearest-even; None for values the instruction cannot store."""
    if math.isnan(value) or math.isinf(value):
        return None
    f32 = struct.unpack("<f", struct.pack("<f", value))[0]
    return int(round(f32))


def model_truncate(value: float) -> int | None:
    """fistp under RC = truncate toward zero."""
    if math.isnan(value) or math.isinf(value):
        return None
    f32 = struct.unpack("<f", struct.pack("<f", value))[0]
    return int(math.trunc(f32))


FINITE_CASES = [
    0.0,
    -0.0,
    1.0,
    -1.0,
    12345.0,
    -12345.0,
    0.5,
    -0.5,
    1.5,
    -1.5,
    -1.75,                 # the value the retail body actually stores at [esp+0x10]
    -2.5,
    3.5,
    2.4999998,             # just below a .5 boundary
    2.5000002,             # just above it
    -2.4999998,
    -2.5000002,
    1e-40,                 # float32 subnormal
    -1e-40,
    9.223372e18,           # far above int64 range: the instruction reports an invalid operand
    1e18,
    -1e18,
]


def test_pair_matches_the_retail_image(exe: Path) -> None:
    assert retail_pair_bytes(exe) == PAIR_BYTES, (
        "the retail bytes at 0x0048F7F5 are not the fld/fistp pair this harness models"
    )


@pytest.mark.parametrize("value", FINITE_CASES)
@pytest.mark.parametrize("control_word,model", [(CW_TRUNCATE, model_truncate),
                                                (CW_NEAREST, model_nearest)],
                         ids=["truncate", "nearest"])
def test_pair_rounding(exe: Path, value: float, control_word: int, model) -> None:
    observed = execute_pair(exe, value, control_word)
    expected = model(value)
    if expected is None or not (-(2 ** 63) <= expected < 2 ** 63):
        # Outside the representable range fistp leaves the integer-indefinite value and
        # raises invalid. Record the observed pattern rather than inventing an expectation.
        assert observed == -INTEGER_INDEFINITE, (
            f"out-of-range input {value!r} under control word {control_word:#06x} stored "
            f"{observed:#018x}, not the integer-indefinite value"
        )
        return
    assert observed == expected, (
        f"fistp({value!r}) under control word {control_word:#06x} stored {observed} "
        f"but the {model.__name__} model expects {expected}"
    )


def test_pair_retail_claim(exe: Path) -> None:
    """The claim the manifest row records: retail's own input and control word agree."""
    observed = execute_pair(exe, -1.75, CW_TRUNCATE)
    assert observed == -1, f"fistp(-1.75) under truncation stored {observed}, retail expects -1"
    # And the mode the retail code is *checking for*: rounding to nearest would give -2,
    # which is what 0x0048F807 rejects with "Invalid FPU rounding mode".
    assert execute_pair(exe, -1.75, CW_NEAREST) == -2
