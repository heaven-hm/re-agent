/*
 * Project I.G.I. (2000) - decompiled function 004A26C0
 *
 * Name      : BandFilter_FillSolid
 * Module    : fx
 * Signature : void BandFilter_FillSolid(int32_t parameter1)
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

void BandFilter_FillSolid(int32_t parameter1)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t localValue_8;

  localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 100) * -255.0);
  integerValue1 = localValue_8 * 0x100;
  localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x68) * -255.0);
  integerValue1 = integerValue1 + localValue_8;
  localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x6c) * 255.0);
  pointerValue3 = &globalData_00935c10;
  for (integerValue2 = 0x100; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue3 = localValue_8 + integerValue1 * -0x100;
    pointerValue3 = pointerValue3 + 1;
  }
  return;
}
