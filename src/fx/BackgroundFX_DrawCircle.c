/*
 * Project I.G.I. (2000) - decompiled function 00419630
 *
 * Name      : BackgroundFX_DrawCircle
 * Module    : fx
 * Signature : uint32_t BackgroundFX_DrawCircle(float *arg1, float *arg2)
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

uint32_t BackgroundFX_DrawCircle(float *arg1, float *arg2)
{
  float fVal1;
  float fVal2;
  float fVal3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  float fVal8;
  float fVal9;
  float fVal10;
  float fVal11;
  uint32_t * uPtr12;
  int32_t iVal13;
  int32_t iVal14;
  uint32_t * uPtr15;
  long double fVal16;
  long double fVal17;
  int32_t local_5e8;
  uint32_t local_5d8;
  uint32_t local_5d4;
  uint32_t local_5d0;
  int32_t local_5cc;
  uint32_t * local_5c8;
  uint32_t local_5c4 [7];
  uint32_t local_5a8 [362];

  fVal16 = (long double)0.0;
  fVal1 = arg1[1];
  fVal2 = arg2[2];
  fVal3 = *arg1;
  fVal4 = *arg2;
  fVal5 = arg2[4];
  fVal6 = arg1[1];
  fVal7 = arg2[3];
  fVal8 = arg2[1];
  fVal9 = *arg1;
  fVal10 = arg2[5];
  fVal11 = arg1[2] * arg2[6];
  local_5e8 = (int32_t)(int64_t)ROUND(fVal11 * 0.31415927);
  if (0x27 < local_5e8) {
    local_5e8 = 0x28;
  }
  iVal14 = 0;
  if (0 < local_5e8) {
    uPtr12 = local_5a8;
    iVal13 = local_5e8;
    do {
      fVal17 = (long double)fcos(fVal16);
      uPtr12[-1] = 0;
      *uPtr12 = 0x3f800000;
      uPtr12[1] = 0;
      uPtr12[-2] = 0x3d99999a;
      uPtr12[-4] = 0;
      uPtr12[-3] = 0;
      uPtr12[-5] = 0x3f800000;
      iVal13 = iVal13 + -1;
      uPtr12[-7] = (float)(fVal17 * (long double)fVal11 +
                           (long double)(fVal3 * fVal4 + fVal1 * fVal2 + fVal5));
      fVal17 = (long double)fsin(fVal16);
      uPtr12[-6] = (float)(fVal17 * (long double)fVal11 +
                           (long double)(fVal8 * fVal9 + fVal6 * fVal7 + fVal10));
      fVal16 = (long double)6.2831855 / (long double)local_5e8 + fVal16;
      uPtr12 = uPtr12 + 9;
      iVal14 = local_5e8;
    } while (iVal13 != 0);
  }
  local_5d0 = 0;
  uPtr12 = local_5c4;
  uPtr15 = local_5c4 + iVal14 * 9;
  for (iVal13 = 9; iVal13 != 0; iVal13 = iVal13 + -1) {
    *uPtr15 = *uPtr12;
    uPtr12 = uPtr12 + 1;
    uPtr15 = uPtr15 + 1;
  }
  local_5cc = local_5e8 + 1;
  local_5c8 = local_5c4;
  local_5d4 = 0x80000;
  local_5d8 = 1;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&local_5d8);
  return;
}
