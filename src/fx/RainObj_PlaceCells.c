/*
 * Project I.G.I. (2000) - decompiled function 004F6B00
 *
 * Name      : RainObj_PlaceCells
 * Module    : fx
 * Signature : void RainObj_PlaceCells(RainObj * rainObj)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_PlaceCells(RainObj * rainObj)
{
  int32_t result = (int32_t)igi_guest_addr((const void *)(rainObj));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double * doublePtr4;
  double * doublePtr5;
  int32_t intValue6;
  uint32_t * uintPtr7;
  int32_t localVar_38;
  int32_t localVar_34;
  int32_t localVar_30;
  double localVar_20;
  double localVar_18;
  double localVar_10;

  floatValue1 = *(float *)(result + 0x2c7c);
  floatValue3 = *(float *)(result + 0x2c7c);
  uintPtr7 = (uint32_t *)(result + 0x2c08);
  doublePtr4 = &localVar_20;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *(uint32_t *)doublePtr4 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    doublePtr4 = (double *)(uintptr_t)(int64_t)(((int32_t)doublePtr4 + 4));
  }
  localVar_38 = 0;
  doublePtr4 = (double *)(result + 0x78);
  do {
    localVar_30 = 0;
    do {
      localVar_34 = 0;
      doublePtr5 = doublePtr4;
      do {
        intValue6 = localVar_34 + 1;
        doublePtr4 = doublePtr5 + 4;
        doublePtr5[-2] = (double)((float)localVar_38 * *(float *)(result + 0x2c7c) +
                             ((float)localVar_20 - floatValue1 * 3.0));
        doublePtr5[-1] = (double)((float)localVar_30 * *(float *)(result + 0x2c7c) +
                             ((float)localVar_18 - floatValue3 * 3.0));
        floatValue2 = *(float *)(result + 0x2c7c);
        *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)doublePtr5 + 0xc)) = 1;
        *(uint32_t *)(doublePtr5 + 1) = 0;
        *doublePtr5 = (double)((float)localVar_34 * floatValue2 + ((float)localVar_10 - floatValue3 * 3.0));
        doublePtr5 = doublePtr4;
        localVar_34 = intValue6;
      } while (intValue6 < 7);
      localVar_30 = localVar_30 + 1;
    } while (localVar_30 < 7);
    localVar_38 = localVar_38 + 1;
  } while (localVar_38 < 7);
  return;

}
