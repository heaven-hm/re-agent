/*
 * Project I.G.I. (2000) - decompiled function 00473AF0
 *
 * Name      : Mp5sd_Use
 * Module    : mp
 * Signature : uint32_t Mp5sd_Use(int32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "mp.h"

uint32_t Mp5sd_Use(int32_t arg1, double arg2)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  int32_t iVal4;
  float * fPtr5;
  bool bVal6;
  uint32_t uVal7;
  uint32_t uVal8;
  long double fVal9;

  iVal3 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x2c));
  iVal4 = *(int32_t *)(iVal3 + 0x4ec);
  fPtr5 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(arg1 + 0x128) + 0x6e4));
  uVal7 = Human_GetEvent0();
  uVal8 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uVal8 & 0xffff)])(arg1,arg2);
  if (*(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x14)) == 0) {
    fVal9 = (long double)fptan((long double)0.7853981852531433);
    *(float *)(uintptr_t)(int64_t)((iVal4 + 0x1e4)) = (float)fVal9;
    fVal9 = (long double)fptan((long double)0.5235987901687622);
    *(float *)(uintptr_t)(int64_t)((iVal4 + 0x1e8)) = (float)fVal9;
    *(uint32_t *)(arg1 + 0x1b0) = 0;
    return;
  }
  fVal1 = *(float *)(uintptr_t)(int64_t)((iVal4 + 0x1e4));
  arg2 = *(float *)(uintptr_t)(int64_t)((iVal4 + 0x1e8));
  bVal6 = *(float *)(iVal3 + 0x1cc) != 0.0;
  if (*(int32_t *)(arg1 + 0x1b0) == 0) {
    if ((bVal6) && (*(float *)(iVal3 + 300) == 0.0)) {
      *(uint32_t *)(arg1 + 0x1b0) = 1;
    }
    fVal9 = (long double)fptan((long double)0.7853981852531433);
    fVal2 = (float)fVal9;
    if (fVal1 < fVal2) {
      fVal1 = fVal1 * 1.25;
      arg2 = arg2 * 1.25;
    }
    if (fVal1 <= fVal2) goto label_00473c2d;
    fVal9 = (long double)fptan((long double)0.5235987901687622);
    fVal1 = fVal2;
  }
  else {
    if ((bVal6) && (*(float *)(iVal3 + 300) == 0.0)) {
      *(uint32_t *)(arg1 + 0x1b0) = 0;
    }
    if (fVal1 <= *fPtr5) goto label_00473c2d;
    fVal9 = (long double)arg2 * (long double)0.8;
    fVal1 = fVal1 * 0.8;
  }
  arg2 = (float)fVal9;
label_00473c2d:
  *(float *)(uintptr_t)(int64_t)((iVal4 + 0x1e4)) = fVal1;
  *(float *)(uintptr_t)(int64_t)((iVal4 + 0x1e8)) = arg2;
  return;
}
