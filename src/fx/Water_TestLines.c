/*
 * Project I.G.I. (2000) - decompiled function 00518CA0
 *
 * Name      : Water_TestLines
 * Module    : fx
 * Signature : void Water_TestLines(int32_t parameter1,uint32_t *parameter2)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void Water_TestLines(int32_t parameter1,uint32_t *parameter2)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  double *doublePointer4;
  uint32_t *unsignedPointer5;
  uint32_t *unsignedPointer6;
  uint32_t *unsignedPointer7;
  double *localValue_80;
  int32_t localValue_7c;
  uint32_t localValue_78 [4];
  uint32_t localValue_68;
  uint32_t localValue_64;
  double localValue_60;
  uint32_t localValue_40;
  uint32_t localValue_3c;
  uint32_t localValue_38;
  uint32_t localValue_2c;
  uint32_t localValue_28;
  uint32_t localValue_20;
  double localValue_18;

  localValue_7c = 0;
  unsignedPointer5 = (uint32_t *)parameter2[8];
  doublePointer4 = (double *)*parameter2;
  if (0 < (int32_t)parameter2[2]) {
    localValue_80 = (double *)(parameter2[1] + 0x10);
    do {
      if ((((*(double *)(parameter1 + 0x4be8) <= *doublePointer4) && (*doublePointer4 <= *(double *)(parameter1 + 0x4c00))
           ) && (*(double *)(parameter1 + 0x4bf0) <= doublePointer4[1])) &&
         (doublePointer4[1] <= *(double *)(parameter1 + 0x4c08))) {
        localValue_40 = 0;
        localValue_3c = 0;
        localValue_38 = 0x3f800000;
        floatValue1 = *(float *)(parameter1 + 0x4b78) * 0.5 + *(float *)(parameter1 + 0x4b8c);
        localValue_28 = *(uint32_t *)(globalData_00a44344 + 0xd3c);
        localValue_78[2] = *(uint32_t *)doublePointer4;
        localValue_60 = (double)floatValue1;
        floatValue2 = (float)doublePointer4[2] - floatValue1;
        localValue_2c = *(uint32_t *)(globalData_00a44344 + 0xd64);
        localValue_68 = *(uint32_t *)(doublePointer4 + 1);
        localValue_78[3] = *(uint32_t *)((int32_t)doublePointer4 + 4);
        localValue_64 = *(uint32_t *)((int32_t)doublePointer4 + 0xc);
        if (floatValue2 < 0.0) {
          floatValue2 = -floatValue2;
        }
        if ((floatValue1 < (float)*localValue_80 != floatValue1 < (float)doublePointer4[2]) &&
           ((unsignedPointer5[0x16] == 0 || (floatValue2 < (float)*(double *)(unsignedPointer5 + 0x18))))) {
          floatValue1 = floatValue1 - (float)doublePointer4[2];
          localValue_20 = 1;
          localValue_78[0] = 0;
          if (floatValue1 < 0.0) {
            floatValue1 = -floatValue1;
          }
          localValue_18 = (double)floatValue1;
          unsignedPointer6 = localValue_78;
          unsignedPointer7 = unsignedPointer5;
          for (integerValue3 = 0x1c; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
            *unsignedPointer7 = *unsignedPointer6;
            unsignedPointer6 = unsignedPointer6 + 1;
            unsignedPointer7 = unsignedPointer7 + 1;
          }
        }
      }
      localValue_80 = localValue_80 + 3;
      doublePointer4 = doublePointer4 + 3;
      unsignedPointer5 = unsignedPointer5 + 0x1c;
      localValue_7c = localValue_7c + 1;
    } while (localValue_7c < (int32_t)parameter2[2]);
  }
  return;
}
