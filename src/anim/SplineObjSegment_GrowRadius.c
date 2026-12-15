/*
 * Project I.G.I. (2000) - decompiled function 004E51C0
 *
 * Name      : SplineObjSegment_GrowRadius
 * Module    : anim
 * Signature : uint32_t SplineObjSegment_GrowRadius(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

uint32_t SplineObjSegment_GrowRadius(void)
{
  int32_t intValue1;
  float floatValue2;
  uint16_t uintValue3;
  int32_t intValue4;
  float * floatPtr5;
  float * floatPtr6;
  int32_t * ptrVal7;
  int32_t intValue8;
  uint32_t * uintPtr9;
  uint32_t uintValue10;
  int32_t entryOffset;
  int32_t intValue12;
  int32_t localVar_c [3];

  intValue4 = (&globalData_00a5e374)[globalData_00a5e400];
  *(uint32_t *)(intValue4 + 0xc) = 0;
  globalData_00a5e400 = globalData_00a5e400 + 1;
  if (*(uint16_t *)(intValue4 + 0x14) != 0) {
    entryOffset = (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e3f0)) + (uint32_t)*(uint16_t *)(intValue4 + 0x14) * 0x18;
    (&globalData_00a5e374)[globalData_00a5e400] = entryOffset;
    ((uint32_t (*)())SplineObjSegment_GrowRadius)();
    uintValue3 = *(uint16_t *)(entryOffset + 0x16);
    while (uintValue3 != 0) {
      entryOffset = (*(uint32_t *)igi_ptr((uintptr_t)globalData_00a5e3f0)) + (uint32_t)uintValue3 * 0x18;
      (&globalData_00a5e374)[globalData_00a5e400] = entryOffset;
      ((uint32_t (*)())SplineObjSegment_GrowRadius)();
      uintValue3 = *(uint16_t *)(entryOffset + 0x16);
    }
  }
  entryOffset = globalData_00a5e400;
  if ((*(uint16_t *)(intValue4 + 0x12) != 0) &&
     (uintValue10 = (uint32_t)*(uint16_t *)(intValue4 + 0x10), uintValue10 < *(uint16_t *)(intValue4 + 0x12) + uintValue10)) {
    intValue8 = globalData_00a5e3ec;
    do {
      intValue12 = 0;
      intValue1 = *(int32_t *)(uintptr_t)(int64_t)((globalData_00a5e3f8 + 0x10)) + uintValue10 * 8;
      localVar_c[0] = intValue8 + (uint32_t)*(uint16_t *)(uintptr_t)(int64_t)((*(int32_t *)(globalData_00a5e3f8 + 0x10) + uintValue10 * 8)) * 0xc;
      localVar_c[1] = intValue8 + (uint32_t)*(uint16_t *)(intValue1 + 2) * 0xc;
      localVar_c[2] = intValue8 + (uint32_t)*(uint16_t *)(intValue1 + 4) * 0xc;
      if (0 < entryOffset) {
        uintPtr9 = &globalData_00a5e374;
        do {
          floatPtr5 = (float *)*uintPtr9;
          ptrVal7 = localVar_c;
          entryOffset = 3;
          do {
            floatPtr6 = (float *)*ptrVal7;
            floatValue2 = SQRT((floatPtr6[2] - floatPtr5[2]) * (floatPtr6[2] - floatPtr5[2]) +
                         (floatPtr6[1] - floatPtr5[1]) * (floatPtr6[1] - floatPtr5[1]) +
                         (*floatPtr6 - *floatPtr5) * (*floatPtr6 - *floatPtr5));
            if (floatValue2 < floatPtr5[3]) {
              floatValue2 = floatPtr5[3];
            }
            floatPtr5[3] = floatValue2;
            ptrVal7 = ptrVal7 + 1;
            entryOffset = entryOffset + -1;
          } while (entryOffset != 0);
          intValue12 = intValue12 + 1;
          uintPtr9 = uintPtr9 + 1;
        } while (intValue12 < globalData_00a5e400);
        intValue8 = globalData_00a5e3ec;
        entryOffset = globalData_00a5e400;
      }
      uintValue10 = uintValue10 + 1;
    } while ((int32_t)uintValue10 < (int32_t)((uint32_t)*(uint16_t *)(intValue4 + 0x12) + (uint32_t)*(uint16_t *)(intValue4 + 0x10)))
    ;
  }
  globalData_00a5e400 = entryOffset + -1;
  return 0;
}
