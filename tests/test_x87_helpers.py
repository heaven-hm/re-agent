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
