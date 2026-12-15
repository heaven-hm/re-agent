/*
 * Project I.G.I. (2000) - decompiled function 004A2720
 *
 * Name      : BandFilter_AddNoise
 * Module    : fx
 * Signature : uint32_t BandFilter_AddNoise(int32_t arg1)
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

uint32_t BandFilter_AddNoise(int32_t arg1)
{
  uint32_t uVal1;
  uint32_t uVal2;
  int32_t iVal3;
  uint32_t * uPtr4;
  int32_t iVal5;
  long double fVal6;
  int32_t local_8;

  local_8 = (int32_t)(int64_t)ROUND(*(float *)(arg1 + 0x24) * 256.0);
  iVal5 = local_8;
  if (0 < local_8) {
    do {
      fVal6 = (long double)Random_Float(&globalData_00935bf0);
      local_8 = (int32_t)(int64_t)ROUND(fVal6 * (long double)-256.0);
      uPtr4 = &globalData_00935c10 + -local_8;
      uVal1 = *uPtr4;
      uVal2 = *uPtr4;
      *uPtr4 = (int32_t)uVal1 >> 8;
      *uPtr4 = (int32_t)uVal1 >> 0x10;
      *uPtr4 = (int32_t)uVal1 >> 0x18;
      fVal6 = (long double)Random_Float(&globalData_00935bf0);
      local_8 = (int32_t)(int64_t)ROUND((long double)((int32_t)uVal1 >> 0x10 & 0xff) * fVal6);
      iVal3 = local_8 * 0x100;
      local_8 = (int32_t)(int64_t)ROUND((long double)((int32_t)uVal1 >> 8 & 0xff) * fVal6);
      iVal3 = iVal3 + local_8;
      local_8 = (int32_t)(int64_t)ROUND((long double)(uVal2 & 0xff) * fVal6);
      iVal5 = iVal5 + -1;
      *uPtr4 = (iVal3 * 0x100 + local_8) * 0x100;
    } while (iVal5 != 0);
  }
  return;
}
