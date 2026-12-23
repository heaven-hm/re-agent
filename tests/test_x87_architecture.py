"""Architectural edge-case tests for the x87 runtime helpers.

Compiles a C program against runtime/include/recomp.h and checks the semantics
the double-based x87 model does implement: compare condition codes for
equal/less/greater/unordered, masked invalid-operation results, directed
single-precision rounding, and 80-bit load/store round trips.

Scope: the model does not implement the full x87 exception model (unmasked
exceptions, exception flags, tag word) or precision control. Those are
documented approximations in docs/X87_SUPPORT.md and are asserted here only to
the extent of documenting the current behaviour.
"""
from __future__ import annotations

import shutil
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent

C_SOURCE = r"""
#include <float.h>
#include <stdio.h>
#include <string.h>
#include "recomp.h"

uint8_t *g_mem;
static uint8_t mem[0x100];

static int failures;

#define CHECK(cond, ...) do { \
    if (!(cond)) { printf("FAIL "); printf(__VA_ARGS__); printf("\n"); failures++; } \
} while (0)

static void check_ld80_rt(double v, const char *what)
{
    uint32_t a = 0x20;
    memset(mem, 0, sizeof(mem));
    rt_st80(a, v);
    double back = rt_ld80(a);
    if (v != v)
        CHECK(back != back, "%s: NaN round trip got %a", what, back);
    else
        CHECK(back == v && signbit(back) == signbit(v), "%s: %a -> %a", what, v, back);
}

int main(void)
{
    g_mem = mem;

    /* ---- compare condition codes (C3 equal, C2 unordered, C0 less) ---- */
    CHECK(rt_fcom(0, 1.0, 0.0) == 0, "greater-than CCs");
    CHECK(rt_fcom(0, 0.0, 0.0) == FSW_C3, "equal CCs");
    CHECK(rt_fcom(0, -1.0, 0.0) == FSW_C0, "less-than CCs");
    CHECK(rt_fcom(0, NAN, 0.0) == (FSW_C3 | FSW_C2 | FSW_C0), "unordered CCs");
    CHECK(rt_fcom(0, 0.0, NAN) == (FSW_C3 | FSW_C2 | FSW_C0), "unordered CCs (operand 2)");
    /* The condition codes replace the old ones but leave other status bits. */
    CHECK(rt_fcom(0x0001u, 2.0, 1.0) == 0x0001u, "status bits preserved");
    CHECK(rt_fcom(0x4700u, 0.0, 0.0) == FSW_C3, "old CCs cleared");

    /* ---- masked invalid-operation results ---- */
    CHECK(rt_fsqrt(-1.0) != rt_fsqrt(-1.0), "sqrt(-1) is NaN with the exception masked");
    CHECK(rt_fsqrt(-0.0) == -0.0 && signbit(rt_fsqrt(-0.0)), "sqrt(-0) keeps the sign");

    /* ---- directed rounding to m32 ---- */
    const uint32_t RN = 0x037F, RD = 0x077F, RU = 0x0B7F, RZ = 0x0F7F;
    uint32_t bits;
    rt_fst32(RU, (uint8_t *)&bits, 1.0 + 0x1p-24);               /* halfway */
    CHECK(bits == 0x3F800001u, "round up got %08X", bits);
    rt_fst32(RD, (uint8_t *)&bits, 1.0 + 0x1p-24);
    CHECK(bits == 0x3F800000u, "round down got %08X", bits);
    /* Denormals, infinities, NaNs and signed zero survive a directed store. */
    rt_fst32(RZ, (uint8_t *)&bits, 0x1p-149);
    CHECK(bits == 0x00000001u, "min subnormal got %08X", bits);
    rt_fst32(RZ, (uint8_t *)&bits, 0x1p-150);                    /* halfway to zero */
    CHECK(bits == 0x00000000u, "subnormal truncate got %08X", bits);
    rt_fst32(RU, (uint8_t *)&bits, 0x1p-150);
    CHECK(bits == 0x00000001u, "subnormal round up got %08X", bits);
    rt_fst32(RD, (uint8_t *)&bits, INFINITY);
    CHECK(bits == 0x7F800000u, "infinity got %08X", bits);
    rt_fst32(RD, (uint8_t *)&bits, -0.0);
    CHECK(bits == 0x80000000u, "signed zero got %08X", bits);
    rt_fst32(RD, (uint8_t *)&bits, NAN);
    CHECK((bits & 0x7F800000u) == 0x7F800000u && (bits & 0x007FFFFFu), "NaN got %08X", bits);
    /* Precision-control bits (8-9) are not modelled: only the rounding bits
     * (10-11) change the result. This is the documented approximation. */
    const uint32_t rc_only = 0x0B7Fu;
    const uint32_t fcw_pc24 = (rc_only & ~0x0300u);
    rt_fst32(rc_only, (uint8_t *)&bits, 1.0 + 0x1p-24);
    uint32_t bits_pc24;
    rt_fst32(fcw_pc24, (uint8_t *)&bits_pc24, 1.0 + 0x1p-24);
    CHECK(bits == bits_pc24, "precision control is ignored (documented approximation)");

    /* ---- 80-bit load/store round trips ---- */
    check_ld80_rt(0.0, "zero");
    check_ld80_rt(-0.0, "negative zero");
    check_ld80_rt(1.5, "1.5");
    check_ld80_rt(-2.25, "-2.25");
    check_ld80_rt(1e300, "1e300");
    check_ld80_rt(-1e-300, "-1e-300");
    check_ld80_rt(DBL_MIN, "DBL_MIN");
    check_ld80_rt(0x1p-1074, "min double subnormal");
    check_ld80_rt(INFINITY, "infinity");
    check_ld80_rt(-INFINITY, "-infinity");
    check_ld80_rt(NAN, "NaN");

    /* An 80-bit value with a 64-bit significand is rounded to the nearest
     * double on load (1 + 2^-63 -> 1.0): the documented precision limit. */
    memset(mem, 0, sizeof(mem));
    mem[0x20] = 0x01;                                   /* mantissa low byte */
    mem[0x27] = 0x80;                                   /* mantissa high byte: 2^63 + 1 */
    mem[0x28] = 0xFF; mem[0x29] = 0x3F;                 /* exponent 0x3FFF, positive */
    CHECK(rt_ld80(0x20) == 1.0, "64-bit significand rounds to double: %a", rt_ld80(0x20));

    return failures ? 1 : 0;
}
"""


@pytest.mark.skipif(shutil.which("cc") is None, reason="no host C compiler")
def test_x87_helper_architecture(tmp_path: Path) -> None:
    src = tmp_path / "x87_arch.c"
    src.write_text(C_SOURCE)
    exe = tmp_path / "x87_arch"
    subprocess.run(
        # `-lm` explicitly: glibc keeps libm separate, so a program using `nextafterf`/`sqrt` links on
        # macOS (where libm is part of libSystem) and fails on Linux without it.
        ["cc", "-std=c11", "-O1", "-o", str(exe), str(src), f"-I{ROOT / 'runtime' / 'include'}", "-lm"],
        check=True,
    )
    proc = subprocess.run([str(exe)], capture_output=True, text=True)
    assert proc.returncode == 0, proc.stdout + proc.stderr
