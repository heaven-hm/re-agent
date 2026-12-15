/*
 * Project I.G.I. (2000) - decompiled function 004F6B00
 *
 * Name      : RainObj_PlaceCells
 * Module    : fx
 * Signature : void RainObj_PlaceCells(int32_t parameter1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void RainObj_PlaceCells(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  double *doublePointer4;
  double *doublePointer5;
  int32_t integerValue6;
  uint32_t *unsignedPointer7;
  int32_t localValue_38;
  int32_t localValue_34;
  int32_t localValue_30;
  double localValue_20;
  double localValue_18;
  double localValue_10;

  floatValue1 = *(float *)(parameter1 + 0x2c7c);
  floatValue3 = *(float *)(parameter1 + 0x2c7c);
  unsignedPointer7 = (uint32_t *)(parameter1 + 0x2c08);
  doublePointer4 = &localValue_20;
  for (integerValue6 = 6; integerValue6 != 0; integerValue6 = integerValue6 + -1) {
    *(uint32_t *)doublePointer4 = *unsignedPointer7;
    unsignedPointer7 = unsignedPointer7 + 1;
    doublePointer4 = (double *)((int32_t)doublePointer4 + 4);
  }
  localValue_38 = 0;
  doublePointer4 = (double *)(parameter1 + 0x78);
  do {
    localValue_30 = 0;
    do {
      localValue_34 = 0;
      doublePointer5 = doublePointer4;
      do {
        integerValue6 = localValue_34 + 1;
        doublePointer4 = doublePointer5 + 4;
        doublePointer5[-2] = (double)((float)localValue_38 * *(float *)(parameter1 + 0x2c7c) +
                             ((float)localValue_20 - floatValue1 * 3.0));
        doublePointer5[-1] = (double)((float)localValue_30 * *(float *)(parameter1 + 0x2c7c) +
                             ((float)localValue_18 - floatValue3 * 3.0));
        floatValue2 = *(float *)(parameter1 + 0x2c7c);
        *(uint32_t *)((int32_t)doublePointer5 + 0xc) = 1;
        *(uint32_t *)(doublePointer5 + 1) = 0;
        *doublePointer5 = (double)((float)localValue_34 * floatValue2 + ((float)localValue_10 - floatValue3 * 3.0));
        doublePointer5 = doublePointer4;
        localValue_34 = integerValue6;
      } while (integerValue6 < 7);
      localValue_30 = localValue_30 + 1;
    } while (localValue_30 < 7);
    localValue_38 = localValue_38 + 1;
  } while (localValue_38 < 7);
  return;
}
