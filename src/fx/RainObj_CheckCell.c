/*
 * Project I.G.I. (2000) - decompiled function 004F7DF0
 *
 * Name      : RainObj_CheckCell
 * Module    : fx
 * Signature : uint32_t RainObj_CheckCell(int32_t arg1, double *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

uint32_t RainObj_CheckCell(int32_t arg1, double *arg2)
{
  float fVal1;
  long double fVal2;
  float local_c;
  float local_8;
  float local_4;

  local_c = (float)((long double)*arg2 - (long double)*(double *)(arg1 + 0x2c08));
  local_8 = (float)((long double)arg2[1] - (long double)*(double *)(arg1 + 0x2c10));
  fVal2 = (long double)arg2[2] - (long double)*(double *)(arg1 + 0x2c18);
  local_4 = (float)fVal2;
  fVal1 = (float)SQRT(fVal2 * fVal2 +
                      (long double)local_8 * (long double)local_8 + (long double)local_c * (long double)local_c);
  if (*(float *)(arg1 + 0x2c7c) <= fVal1) {
    if (((local_c != 0.0) || (local_8 != 0.0)) || (local_4 != 0.0)) {
      fVal1 = 1.0 / fVal1;
      local_c = local_c * fVal1;
      local_8 = local_8 * fVal1;
      local_4 = local_4 * fVal1;
    }
    fVal2 = (long double)Vec3_Angle(&local_c,arg1 + 0x2c48);
    if ((long double)1.0995574 < ABS(fVal2)) {
      *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1c)) = 0;
      return;
    }
  }
  globalData_00a76c88 = globalData_00a76c88 + 1;
  *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1c)) = 1;
  return;
}
