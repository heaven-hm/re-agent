/*
 * Project I.G.I. (2000) - decompiled function 0040DFC0
 *
 * Name      : HumanPlayer_BodyLeanRun
 * Module    : human
 * Signature : uint32_t HumanPlayer_BodyLeanRun(uint32_t arg1, double arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t HumanPlayer_BodyLeanRun(uint32_t arg1, double arg2)
{
  int32_t iVal1;
  bool bVal2;
  float fVal3;
  int32_t iVal4;

  iVal4 = (int32_t)arg2;
  iVal1 = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x4ec));
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x1b8)) != 0.0) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)arg2 + 0x118)) == 0.0) {
      *(float *)(iVal1 + 0x1a8) = globalData_0056e1f8 / (float)_globalData_0056e200;
    }
    if (-globalData_0056e1f8 <= *(float *)(iVal1 + 0x19c)) {
      if (-globalData_0056e1f8 < *(float *)(iVal1 + 0x19c)) {
        fVal3 = *(float *)(iVal1 + 0x19c) - *(float *)(iVal1 + 0x1a8);
        *(float *)(iVal1 + 0x19c) = fVal3;
        arg2 = -globalData_0056e1f8;
        if (fVal3 < arg2) goto label_0040e07e;
      }
    }
    else {
      fVal3 = *(float *)(iVal1 + 0x1a8) + *(float *)(iVal1 + 0x19c);
      *(float *)(iVal1 + 0x19c) = fVal3;
      arg2 = -globalData_0056e1f8;
      if (arg2 < fVal3) {
label_0040e07e:
        *(float *)(iVal1 + 0x19c) = arg2;
      }
    }
  }
  if (*(float *)(iVal4 + 0x1bc) != 0.0) {
    if (*(float *)(iVal4 + 0x11c) == 0.0) {
      *(float *)(iVal1 + 0x1a8) = globalData_0056e1f8 / (float)_globalData_0056e200;
    }
    if (globalData_0056e1f8 <= *(float *)(iVal1 + 0x19c)) {
      if ((globalData_0056e1f8 < *(float *)(iVal1 + 0x19c)) &&
         (fVal3 = *(float *)(iVal1 + 0x19c) - *(float *)(iVal1 + 0x1a8),
         *(float *)(iVal1 + 0x19c) = fVal3, fVal3 < globalData_0056e1f8)) goto label_0040e12a;
    }
    else {
      fVal3 = *(float *)(iVal1 + 0x1a8) + *(float *)(iVal1 + 0x19c);
      *(float *)(iVal1 + 0x19c) = fVal3;
      if (globalData_0056e1f8 < fVal3) {
label_0040e12a:
        *(float *)(iVal1 + 0x19c) = globalData_0056e1f8;
      }
    }
  }
  if ((*(float *)(iVal4 + 0x1b8) == 0.0) && (*(float *)(iVal4 + 0x1bc) == 0.0)) {
    if ((*(float *)(iVal4 + 0x118) != 0.0) || (*(float *)(iVal4 + 0x11c) != 0.0)) {
      *(float *)(iVal1 + 0x1a8) = globalData_0056e1f8 / (float)_globalData_0056e200;
    }
    if (0.0 <= *(float *)(iVal1 + 0x19c)) {
      if ((*(float *)(iVal1 + 0x19c) <= 0.0) ||
         (fVal3 = *(float *)(iVal1 + 0x19c) - *(float *)(iVal1 + 0x1a8),
         *(float *)(iVal1 + 0x19c) = fVal3, 0.0 <= fVal3)) goto label_0040e20a;
    }
    else {
      fVal3 = *(float *)(iVal1 + 0x1a8) + *(float *)(iVal1 + 0x19c);
      *(float *)(iVal1 + 0x19c) = fVal3;
      if (fVal3 <= 0.0) goto label_0040e20a;
    }
    *(uint32_t *)(iVal1 + 0x19c) = 0;
  }
label_0040e20a:
  if (*(char *)(iVal4 + 0x33d) != '\0') {
    bVal2 = *(float *)(iVal4 + 0x120) == 0.0;
    if (*(float *)(iVal4 + 0x1c0) == 0.0) {
      if (!bVal2) {
        *(float *)(iVal1 + 0x1b0) = globalData_0056e1fc / (float)_globalData_0056e200;
      }
      if (0.0 <= *(float *)(iVal1 + 0x1a4)) {
        if ((0.0 < *(float *)(iVal1 + 0x1a4)) &&
           (fVal3 = *(float *)(iVal1 + 0x1a4) - *(float *)(iVal1 + 0x1b0),
           *(float *)(iVal1 + 0x1a4) = fVal3, fVal3 < 0.0)) {
          *(uint32_t *)(iVal1 + 0x1a4) = 0;
        }
      }
      else {
        fVal3 = *(float *)(iVal1 + 0x1b0) + *(float *)(iVal1 + 0x1a4);
        *(float *)(iVal1 + 0x1a4) = fVal3;
        if (0.0 < fVal3) {
          *(uint32_t *)(iVal1 + 0x1a4) = 0;
          return;
        }
      }
    }
    else {
      if (bVal2) {
        *(float *)(iVal1 + 0x1b0) = globalData_0056e1fc / (float)_globalData_0056e200;
      }
      if (globalData_0056e1fc <= *(float *)(iVal1 + 0x1a4)) {
        if ((globalData_0056e1fc < *(float *)(iVal1 + 0x1a4)) &&
           (fVal3 = *(float *)(iVal1 + 0x1a4) - *(float *)(iVal1 + 0x1b0),
           *(float *)(iVal1 + 0x1a4) = fVal3, fVal3 < globalData_0056e1fc)) {
          *(float *)(iVal1 + 0x1a4) = globalData_0056e1fc;
          return;
        }
      }
      else {
        fVal3 = *(float *)(iVal1 + 0x1b0) + *(float *)(iVal1 + 0x1a4);
        *(float *)(iVal1 + 0x1a4) = fVal3;
        if (globalData_0056e1fc < fVal3) {
          *(float *)(iVal1 + 0x1a4) = globalData_0056e1fc;
          return;
        }
      }
    }
  }
  return;
}
