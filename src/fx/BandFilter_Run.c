/*
 * Project I.G.I. (2000) - decompiled function 004A38A0
 *
 * Name      : BandFilter_Run
 * Module    : fx
 * Signature : void BandFilter_Run(int32_t parameter1)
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

void BandFilter_Run(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  long double floatValue3;
  uint32_t stackUnsignedValue_8;

  floatValue2 = -4.0 / (float)*(int32_t *)(parameter1 + 0x54);
  floatValue1 = -*(float *)(parameter1 + 0x24);
  if (-*(float *)(parameter1 + 0x24) <= floatValue2) {
    floatValue1 = floatValue2;
  }
  *(float *)(parameter1 + 0x24) = floatValue1 + *(float *)(parameter1 + 0x24);
  if (*(int32_t *)(parameter1 + 0x50) < *(int32_t *)(parameter1 + 0x54)) {
    *(int32_t *)(parameter1 + 0x50) = *(int32_t *)(parameter1 + 0x50) + 1;
  }
  else {
    *(uint32_t *)(parameter1 + 0x50) = 0;
  }
  if (*(int32_t *)(parameter1 + 0x58) < *(int32_t *)(parameter1 + 0x5c)) {
    *(int32_t *)(parameter1 + 0x58) = *(int32_t *)(parameter1 + 0x58) + 1;
    return;
  }
  floatValue3 = (long double)Random_Float(&globalData_00935bf0);
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(floatValue3 * (long double)*(int32_t *)(parameter1 + 0x5c) * (long double)0.7);
  *(uint32_t *)(parameter1 + 0x58) = stackUnsignedValue_8;
  floatValue3 = (long double)Random_Float(&globalData_00935bf0);
  *(float *)(parameter1 + 0x24) = (float)(floatValue3 * (long double)*(float *)(parameter1 + 0x28));
  return;
}
