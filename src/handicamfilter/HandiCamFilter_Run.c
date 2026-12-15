/*
 * Project I.G.I. (2000) - decompiled function 004A4CB0
 *
 * Name      : HandiCamFilter_Run
 * Module    : handicamfilter
 * Signature : void HandiCamFilter_Run(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

void HandiCamFilter_Run(int32_t parameter1)
{
  float floatValue1;
  int32_t integerValue2;

  integerValue2 = Timer_GetMs();
  _globalData_00936038 = (float)(integerValue2 - *(int32_t *)(parameter1 + 0x50)) * 0.024 + _globalData_00936038;
  floatValue1 = (float)(integerValue2 - *(int32_t *)(parameter1 + 0x50)) * 0.001 + *(float *)(parameter1 + 0x4c);
  *(float *)(parameter1 + 0x4c) = floatValue1;
  if (1.5 < floatValue1) {
    *(uint32_t *)(parameter1 + 0x4c) = 0;
  }
  *(int32_t *)(parameter1 + 0x50) = integerValue2;
  return;
}
