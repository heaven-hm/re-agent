/*
 * Project I.G.I. (2000) - decompiled function 004F7C20
 *
 * Name      : RainObj_IsCameraCellVisible
 * Module    : fx
 * Signature : uint32_t RainObj_IsCameraCellVisible(int32_t parameter1)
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

uint32_t RainObj_IsCameraCellVisible(int32_t parameter1)
{
  double doubleValue1;
  double *doublePointer2;
  int32_t integerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;

  unsignedValue6 = 0;
  doubleValue1 = (double)*(float *)(parameter1 + 0x2c7c) * 0.5;
  doublePointer2 = (double *)(parameter1 + 0x78);
  integerValue5 = 7;
  do {
    integerValue4 = 7;
    do {
      integerValue3 = 7;
      do {
        if (((ABS(doublePointer2[-2] - *(double *)(parameter1 + 0x2c08)) <= doubleValue1) &&
            (ABS((double)(float)((long double)doublePointer2[-1] - (long double)*(double *)(parameter1 + 0x2c10))) <=
             doubleValue1)) &&
           (ABS((double)(float)((long double)*doublePointer2 - (long double)*(double *)(parameter1 + 0x2c18))) <= doubleValue1
           )) {
          unsignedValue6 = unsignedValue6 | *(uint32_t *)((int32_t)doublePointer2 + 0xc);
        }
        doublePointer2 = doublePointer2 + 4;
        integerValue3 = integerValue3 + -1;
      } while (integerValue3 != 0);
      integerValue4 = integerValue4 + -1;
    } while (integerValue4 != 0);
    integerValue5 = integerValue5 + -1;
  } while (integerValue5 != 0);
  return unsignedValue6;
}
