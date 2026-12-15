/*
 * Project I.G.I. (2000) - decompiled function 004E51C0
 *
 * Name      : SplineObjSegment_GrowRadius
 * Module    : anim
 * Signature : void SplineObjSegment_GrowRadius(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void SplineObjSegment_GrowRadius(void)
{
  int32_t integerValue1;
  float floatValue2;
  uint16_t unsignedValue3;
  int32_t integerValue4;
  float *floatPointer5;
  float *floatPointer6;
  int32_t *pointerValue7;
  int32_t integerValue8;
  uint32_t *unsignedPointer9;
  uint32_t unsignedValue10;
  int32_t integerValue11;
  int32_t integerValue12;
  int32_t localValue_c [3];

  integerValue4 = (&globalData_00a5e374)[globalData_00a5e400];
  *(uint32_t *)(integerValue4 + 0xc) = 0;
  globalData_00a5e400 = globalData_00a5e400 + 1;
  if (*(uint16_t *)(integerValue4 + 0x14) != 0) {
    integerValue11 = *globalData_00a5e3f0 + (uint32_t)*(uint16_t *)(integerValue4 + 0x14) * 0x18;
    (&globalData_00a5e374)[globalData_00a5e400] = integerValue11;
    SplineObjSegment_GrowRadius();
    unsignedValue3 = *(uint16_t *)(integerValue11 + 0x16);
    while (unsignedValue3 != 0) {
      integerValue11 = *globalData_00a5e3f0 + (uint32_t)unsignedValue3 * 0x18;
      (&globalData_00a5e374)[globalData_00a5e400] = integerValue11;
      SplineObjSegment_GrowRadius();
      unsignedValue3 = *(uint16_t *)(integerValue11 + 0x16);
    }
  }
  integerValue11 = globalData_00a5e400;
  if ((*(uint16_t *)(integerValue4 + 0x12) != 0) &&
     (unsignedValue10 = (uint32_t)*(uint16_t *)(integerValue4 + 0x10), unsignedValue10 < *(uint16_t *)(integerValue4 + 0x12) + unsignedValue10)) {
    integerValue8 = globalData_00a5e3ec;
    do {
      integerValue12 = 0;
      integerValue1 = *(int32_t *)(globalData_00a5e3f8 + 0x10) + unsignedValue10 * 8;
      localValue_c[0] = integerValue8 + (uint32_t)*(uint16_t *)(*(int32_t *)(globalData_00a5e3f8 + 0x10) + unsignedValue10 * 8) * 0xc;
      localValue_c[1] = integerValue8 + (uint32_t)*(uint16_t *)(integerValue1 + 2) * 0xc;
      localValue_c[2] = integerValue8 + (uint32_t)*(uint16_t *)(integerValue1 + 4) * 0xc;
      if (0 < integerValue11) {
        unsignedPointer9 = &globalData_00a5e374;
        do {
          floatPointer5 = (float *)*unsignedPointer9;
          pointerValue7 = localValue_c;
          integerValue11 = 3;
          do {
            floatPointer6 = (float *)*pointerValue7;
            floatValue2 = SQRT((floatPointer6[2] - floatPointer5[2]) * (floatPointer6[2] - floatPointer5[2]) +
                         (floatPointer6[1] - floatPointer5[1]) * (floatPointer6[1] - floatPointer5[1]) +
                         (*floatPointer6 - *floatPointer5) * (*floatPointer6 - *floatPointer5));
            if (floatValue2 < floatPointer5[3]) {
              floatValue2 = floatPointer5[3];
            }
            floatPointer5[3] = floatValue2;
            pointerValue7 = pointerValue7 + 1;
            integerValue11 = integerValue11 + -1;
          } while (integerValue11 != 0);
          integerValue12 = integerValue12 + 1;
          unsignedPointer9 = unsignedPointer9 + 1;
        } while (integerValue12 < globalData_00a5e400);
        integerValue8 = globalData_00a5e3ec;
        integerValue11 = globalData_00a5e400;
      }
      unsignedValue10 = unsignedValue10 + 1;
    } while ((int32_t)unsignedValue10 < (int32_t)((uint32_t)*(uint16_t *)(integerValue4 + 0x12) + (uint32_t)*(uint16_t *)(integerValue4 + 0x10)))
    ;
  }
  globalData_00a5e400 = integerValue11 + -1;
  return;
}
