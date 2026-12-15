/*
 * Project I.G.I. (2000) - decompiled function 004A2720
 *
 * Name      : BandFilter_AddNoise
 * Module    : fx
 * Signature : void BandFilter_AddNoise(int32_t parameter1)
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

void BandFilter_AddNoise(int32_t parameter1)
{
  uint32_t unsignedValue1;
  uint32_t unsignedValue2;
  int32_t integerValue3;
  uint32_t *unsignedPointer4;
  int32_t integerValue5;
  long double floatValue6;
  int32_t localValue_8;

  localValue_8 = (int32_t)(int64_t)ROUND(*(float *)(parameter1 + 0x24) * 256.0);
  integerValue5 = localValue_8;
  if (0 < localValue_8) {
    do {
      floatValue6 = (long double)Random_Float(&globalData_00935bf0);
      localValue_8 = (int32_t)(int64_t)ROUND(floatValue6 * (long double)-256.0);
      unsignedPointer4 = &globalData_00935c10 + -localValue_8;
      unsignedValue1 = *unsignedPointer4;
      unsignedValue2 = *unsignedPointer4;
      *unsignedPointer4 = (int32_t)unsignedValue1 >> 8;
      *unsignedPointer4 = (int32_t)unsignedValue1 >> 0x10;
      *unsignedPointer4 = (int32_t)unsignedValue1 >> 0x18;
      floatValue6 = (long double)Random_Float(&globalData_00935bf0);
      localValue_8 = (int32_t)(int64_t)ROUND((long double)((int32_t)unsignedValue1 >> 0x10 & 0xff) * floatValue6);
      integerValue3 = localValue_8 * 0x100;
      localValue_8 = (int32_t)(int64_t)ROUND((long double)((int32_t)unsignedValue1 >> 8 & 0xff) * floatValue6);
      integerValue3 = integerValue3 + localValue_8;
      localValue_8 = (int32_t)(int64_t)ROUND((long double)(unsignedValue2 & 0xff) * floatValue6);
      integerValue5 = integerValue5 + -1;
      *unsignedPointer4 = (integerValue3 * 0x100 + localValue_8) * 0x100;
    } while (integerValue5 != 0);
  }
  return;
}
