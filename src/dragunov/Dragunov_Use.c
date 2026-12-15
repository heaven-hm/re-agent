/*
 * Project I.G.I. (2000) - decompiled function 00472E50
 *
 * Name      : Dragunov_Use
 * Module    : dragunov
 * Signature : uint32_t Dragunov_Use(int32_t arg1, int32_t arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "dragunov.h"

uint32_t Dragunov_Use(int32_t arg1, int32_t arg2)
{
  int32_t iVal1;
  float * fPtr2;
  int32_t iVal3;
  int32_t iVal4;
  uint32_t uVal5;
  uint32_t uVal6;
  long double fVal7;

  iVal1 = *(int32_t *)(arg2 + 0x2c);
  fPtr2 = *(float **)(uintptr_t)(int64_t)((*(int32_t *)(arg1 + 0x128) + 0x6e4));
  iVal3 = *(int32_t *)(iVal1 + 0x4ec);
  uVal5 = Human_GetEvent0();
  uVal6 = Gun_GetType();
  (*(CodePointer *)(&globalData_00a96ae0)[(uVal5 & 0xff) * 0x180 + (uVal6 & 0xffff)])(arg1,arg2);
  iVal4 = *(int32_t *)(arg2 + 0x1c);
  *(int32_t *)(arg1 + 0x1b0) = iVal4;
  if (*(int32_t *)(arg2 + 0x14) != 0) {
    if (iVal4 == 0) {
      if ((*(float *)(iVal1 + 0x1cc) != 0.0) && (*(float *)(iVal1 + 300) == 0.0)) {
        HumanView_SetZoomed(*(uint32_t *)(iVal1 + 0x4ec));
        return;
      }
    }
    else {
      *(float *)(arg2 + 0x20) = *(float *)(arg2 + 0x20) * 0.05;
      *(float *)(arg2 + 0x24) = *(float *)(arg2 + 0x24) * 0.05;
      if ((*(float *)(iVal1 + 0x1cc) != 0.0) && (*(float *)(iVal1 + 300) == 0.0)) {
        HumanTaskViewReset(*(uint32_t *)(iVal1 + 0x4ec));
      }
      if ((*(float *)(uintptr_t)(int64_t)((iVal1 + 0x1e8)) == 0.0) && (*(float *)(iVal1 + 300) == 0.0)) {
        if (*(float *)(iVal1 + 0x1ec) != 0.0) {
          fVal7 = (long double)fptan((long double)0.7853981852531433);
          if ((long double)*(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4)) < fVal7) {
            *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4)) * 1.04;
            *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e8)) * 1.04;
          }
          if (fVal7 < (long double)*(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4))) {
            *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4)) = (float)fVal7;
            fVal7 = (long double)fptan((long double)0.5235987901687622);
            *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e8)) = (float)fVal7;
            return;
          }
        }
      }
      else if (*fPtr2 < *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4))) {
        *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4)) = *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e4)) * 0.96;
        *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e8)) = *(float *)(uintptr_t)(int64_t)((iVal3 + 0x1e8)) * 0.96;
        return;
      }
    }
  }
  return;
}
