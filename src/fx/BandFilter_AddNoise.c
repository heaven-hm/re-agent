/*
 * Project I.G.I. (2000) - decompiled function 004A2720
 *
 * Name      : BandFilter_AddNoise
 * Module    : fx
 * Signature : void BandFilter_AddNoise(BandFilter * bandFilter)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_AddNoise(BandFilter * bandFilter)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(bandFilter));
  uint32_t uintValue1;
  uint32_t uintValue2;
  int32_t entryOffset;
  uint32_t * uintPtr4;
  int32_t intValue5;
  long double floatValue6;
  int32_t localVar_8;

  localVar_8 = (int32_t)(int64_t)ROUND(*(float *)(task + 0x24) * 256.0);
  intValue5 = localVar_8;
  if (0 < localVar_8) {
    do {
      floatValue6 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00935bf0));
      localVar_8 = (int32_t)(int64_t)ROUND(floatValue6 * (long double)-256.0);
      uintPtr4 = &globalData_00935c10 + -localVar_8;
      uintValue1 = *uintPtr4;
      uintValue2 = *uintPtr4;
      *uintPtr4 = (int32_t)uintValue1 >> 8;
      *uintPtr4 = (int32_t)uintValue1 >> 0x10;
      *uintPtr4 = (int32_t)uintValue1 >> 0x18;
      floatValue6 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00935bf0));
      localVar_8 = (int32_t)(int64_t)ROUND((long double)((int32_t)uintValue1 >> 0x10 & 0xff) * floatValue6);
      entryOffset = localVar_8 * 0x100;
      localVar_8 = (int32_t)(int64_t)ROUND((long double)((int32_t)uintValue1 >> 8 & 0xff) * floatValue6);
      entryOffset = entryOffset + localVar_8;
      localVar_8 = (int32_t)(int64_t)ROUND((long double)(uintValue2 & 0xff) * floatValue6);
      intValue5 = intValue5 + -1;
      *uintPtr4 = (entryOffset * 0x100 + localVar_8) * 0x100;
    } while (intValue5 != 0);
  }
  return;

}
