/*
 * Project I.G.I. (2000) - decompiled function 004A38A0
 *
 * Name      : BandFilter_Run
 * Module    : fx
 * Signature : uint32_t BandFilter_Run(int32_t arg1)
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

uint32_t BandFilter_Run(int32_t arg1)
{
  float fVal1;
  float fVal2;
  long double fVal3;
  uint32_t stackU_8;

  fVal2 = -4.0 / (float)*(int32_t *)(arg1 + 0x54);
  fVal1 = -*(float *)(arg1 + 0x24);
  if (-*(float *)(arg1 + 0x24) <= fVal2) {
    fVal1 = fVal2;
  }
  *(float *)(arg1 + 0x24) = fVal1 + *(float *)(arg1 + 0x24);
  if (*(int32_t *)(arg1 + 0x50) < *(int32_t *)(arg1 + 0x54)) {
    *(int32_t *)(arg1 + 0x50) = *(int32_t *)(arg1 + 0x50) + 1;
  }
  else {
    *(uint32_t *)(arg1 + 0x50) = 0;
  }
  if (*(int32_t *)(arg1 + 0x58) < *(int32_t *)(arg1 + 0x5c)) {
    *(int32_t *)(arg1 + 0x58) = *(int32_t *)(arg1 + 0x58) + 1;
    return;
  }
  fVal3 = (long double)Random_Float(&globalData_00935bf0);
  stackU_8 = (uint32_t)(int64_t)ROUND(fVal3 * (long double)*(int32_t *)(arg1 + 0x5c) * (long double)0.7);
  *(uint32_t *)(arg1 + 0x58) = stackU_8;
  fVal3 = (long double)Random_Float(&globalData_00935bf0);
  *(float *)(arg1 + 0x24) = (float)(fVal3 * (long double)*(float *)(arg1 + 0x28));
  return;
}
