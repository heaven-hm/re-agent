"""Unit tests for the x87 runtime helpers in runtime/include/recomp.h.

Compiles a small C program against the real header and checks the helper
semantics directly, so these run without the retail executable.
"""
from __future__ import annotations

import shutil
import subprocess
from pathlib import Path

import pytest

ROOT = Path(__file__).resolve().parent.parent

C_SOURCE = r"""
#include <stdio.h>
#include <string.h>
#include "recomp.h"

static int failures;

static void expect32(const char *what, uint32_t fcw, double v, uint32_t want)
{
    uint32_t bits = 0;
    rt_fst32(fcw, (uint8_t *)&bits, v);
    if (bits != want) {
        printf("FAIL %s fcw=%04X v=%a got=%08X want=%08X\n", what, fcw, v, bits, want);
        failures++;
    }
}

int main(void)
{
    /* The control word's rounding-control bits (10-11): 00 nearest, 01 down,
     * 10 up, 11 truncate. 1+2^-24 is exactly halfway between 1.0 and 1+2^-23. */
    const uint32_t RN = 0x037F, RD = 0x077F, RU = 0x0B7F, RZ = 0x0F7F;
    const double half = 1.0 + 0x1p-24, nhalf = -(1.0 + 0x1p-24);

    expect32("half nearest", RN, half, 0x3F800000);
    expect32("half down", RD, half, 0x3F800000);
    expect32("half up", RU, half, 0x3F800001);
    expect32("half truncate", RZ, half, 0x3F800000);
    expect32("-half nearest", RN, nhalf, 0xBF800000);
    expect32("-half down", RD, nhalf, 0xBF800001);
    expect32("-half up", RU, nhalf, 0xBF800000);
    expect32("-half truncate", RZ, nhalf, 0xBF800000);

    /* Exact values are independent of the rounding mode. */
    expect32("exact", RZ, 1.5, 0x3FC00000);
    expect32("signed zero", RD, -0.0, 0x80000000);

    /* Overflow saturates to the largest finite value for directed modes. */
    expect32("big nearest", RN, 1e300, 0x7F800000);
    expect32("big down", RD, 1e300, 0x7F7FFFFF);
    expect32("big truncate", RZ, 1e300, 0x7F7FFFFF);
    expect32("-big nearest", RN, -1e300, 0xFF800000);
    expect32("-big down", RD, -1e300, 0xFF800000);
    expect32("-big up", RU, -1e300, 0xFF7FFFFF);

    /* NaN and infinity are stored unchanged (no ulp walk). */
    expect32("inf", RD, (double)INFINITY, 0x7F800000);
    expect32("nan", RD, (double)NAN, 0x7FC00000);

    return failures ? 1 : 0;
}
"""


@pytest.mark.skipif(shutil.which("cc") is None, reason="no host C compiler")
def test_rt_fst32_honours_x87_rounding_control(tmp_path: Path) -> None:
    src = tmp_path / "x87_helpers.c"
    src.write_text(C_SOURCE)
    exe = tmp_path / "x87_helpers"
    subprocess.run(
        # `-lm` explicitly: glibc keeps libm separate, so a program using `nextafterf`/`sqrt` links on
        # macOS (where libm is part of libSystem) and fails on Linux without it.
        ["cc", "-std=c11", "-O1", "-o", str(exe), str(src), f"-I{ROOT / 'runtime' / 'include'}", "-lm"],
        check=True,
    )
    proc = subprocess.run([str(exe)], capture_output=True, text=True)
    assert proc.returncode == 0, proc.stdout + proc.stderr


INT_CONVERSION_SOURCE = r"""
#include <stdio.h>
#include <string.h>
#include <math.h>
#include "recomp.h"

static int failures;

/* The out-of-line rounding (every mode but nearest and truncate, and out-of-range
 * values) lives in runtime/src/cpu.c; this program links none of the runtime, so the
 * inline paths are what it checks and this stub is never reached on a passing case. */
int32_t rt_fist32_slow(const Ctx *c, double v)
{
    (void)c;
    (void)v;
    return INT32_MIN;
}

static uint32_t i32_to_f32(uint32_t fcw, int32_t value)
{
    uint32_t bits = 0;
    rt_fst32(fcw, (uint8_t *)&bits, (double)value);
    return bits;
}

static int32_t f32_to_i32(uint32_t fcw, uint32_t bits)
{
    Ctx c;
    float f;
    memset(&c, 0, sizeof(c));
    c.fcw = fcw;
    memcpy(&f, &bits, 4);
    return rt_fist32(&c, (double)f);
}

static void expect_bits(const char *what, uint32_t got, uint32_t want)
{
    if (got != want) {
        printf("FAIL %s got=%08X want=%08X\n", what, got, want);
        failures++;
    }
}

static void expect_int(const char *what, int32_t got, int32_t want)
{
    if (got != want) {
        printf("FAIL %s got=%d want=%d\n", what, got, want);
        failures++;
    }
}

int main(void)
{
    const uint32_t RN = 0x037F, RD = 0x077F, RU = 0x0B7F, RZ = 0x0F7F;
    const int32_t odd = 16777217;          /* 2^24 + 1: not exact in single precision */

    /* fild m32; fstp m32: the int is exact on the x87 stack, the store to m32 rounds. */
    expect_bits("16777217 nearest", i32_to_f32(RN, odd), 0x4B800000);
    expect_bits("16777217 down", i32_to_f32(RD, odd), 0x4B800000);
    expect_bits("16777217 up", i32_to_f32(RU, odd), 0x4B800001);
    expect_bits("16777217 truncate", i32_to_f32(RZ, odd), 0x4B800000);
    expect_bits("-16777217 nearest", i32_to_f32(RN, -odd), 0xCB800000);
    expect_bits("-16777217 down", i32_to_f32(RD, -odd), 0xCB800001);
    expect_bits("-16777217 up", i32_to_f32(RU, -odd), 0xCB800000);
    expect_bits("-16777217 truncate", i32_to_f32(RZ, -odd), 0xCB800000);
    expect_bits("exact 42", i32_to_f32(RZ, 42), 0x42280000);
    expect_bits("INT32_MIN", i32_to_f32(RN, INT32_MIN), 0xCF000000);
    expect_bits("INT32_MAX", i32_to_f32(RN, INT32_MAX), 0x4F000000);

    /* fld m32; fistp m32 through the inline paths: nearest and truncate in range. */
    expect_int("2.5 nearest", f32_to_i32(RN, 0x40200000), 2);
    expect_int("-2.5 nearest", f32_to_i32(RN, 0xC0200000), -2);
    expect_int("1.5 nearest", f32_to_i32(RN, 0x3FC00000), 2);
    expect_int("3.5 nearest", f32_to_i32(RN, 0x40600000), 4);
    expect_int("2.5 truncate", f32_to_i32(RZ, 0x40200000), 2);
    expect_int("-2.5 truncate", f32_to_i32(RZ, 0xC0200000), -2);
    expect_int("16777218.0 truncate", f32_to_i32(RZ, 0x4B800001), 16777218);

    return failures ? 1 : 0;
}
"""


@pytest.mark.skipif(shutil.which("cc") is None, reason="no host C compiler")
def test_the_x87_int_float_conversions_honour_the_rounding_mode(tmp_path: Path) -> None:
    """`igi_x87_i32_to_f32` / `igi_x87_f32_to_i32` are thin wrappers over `rt_fst32` and
    `rt_fist32` with the guest control word; this exercises those helpers across the four
    rounding modes and the values a `fild m32; fstp m32` / `fld m32; fistp m32` body needs."""
    src = tmp_path / "x87_int_float.c"
    src.write_text(INT_CONVERSION_SOURCE)
    exe = tmp_path / "x87_int_float"
    subprocess.run(
        ["cc", "-std=c11", "-O1", "-o", str(exe), str(src), f"-I{ROOT / 'runtime' / 'include'}", "-lm"],
        check=True,
    )
    proc = subprocess.run([str(exe)], capture_output=True, text=True)
    assert proc.returncode == 0, proc.stdout + proc.stderr


def test_the_conversion_helpers_are_declared_and_defined() -> None:
    header = (ROOT / "src" / "win32.h").read_text()
    runtime = (ROOT / "runtime" / "src" / "main.c").read_text()
    for symbol in ("igi_x87_i32_to_f32", "igi_x87_f32_to_i32"):
        assert f"{symbol}(" in header, f"{symbol} is not declared to src/ in win32.h"
        assert f"{symbol}(" in runtime, f"{symbol} has no runtime definition"
