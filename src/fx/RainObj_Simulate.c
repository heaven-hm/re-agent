/*
 * Project I.G.I. (2000) - decompiled function 004F6D70
 *
 * Name      : RainObj_Simulate
 * Module    : fx
 * Signature : void RainObj_Simulate(RainObj * rainObj)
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

void RainObj_Simulate(RainObj * rainObj)
{
  double result = (double)igi_guest_addr((const void *)(rainObj));
  float floatValue1;
  float floatValue2;
  int32_t intValue3;
  int32_t cameraOutside;
  float * floatPtr5;
  int32_t intValue6;
  int32_t intValue7;
  long double floatValue8;
  long double floatValue9;
  float localVar_18;
  float localVar_14;
  float localVar_10;
  float localVar_c;
  float localVar_8;
  float localVar_4;

  intValue3 = (int32_t)result;
  result = *(float *)(uintptr_t)(int64_t)(((int32_t)result + 0x2ca4)) * 30.0;
  if (result <= 1.0) {
    result = 1.0;
  }
  floatValue1 = (16384.0 -
          SQRT(*(float *)(intValue3 + 0x2c5c) * *(float *)(intValue3 + 0x2c5c) +
               *(float *)(intValue3 + 0x2c58) * *(float *)(intValue3 + 0x2c58) +
               *(float *)(intValue3 + 0x2c54) * *(float *)(intValue3 + 0x2c54))) * 0.00024414062;
  if (floatValue1 <= 0.0) {
    floatValue1 = 0.0;
  }
  cameraOutside = RainObj_IsCameraOutside((RainObj *)(uintptr_t)(intValue3));
  *(uint32_t *)(intValue3 + 0x2cac) = (uint32_t)(cameraOutside == 0);
  floatValue8 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(intValue3 + 0x2cb8), (Task *)(uintptr_t)(intValue3));
  if ((floatValue8 == (long double)0.0) || (*(int32_t *)(intValue3 + 0x2cac) == 0)) {
    if (*(float *)(intValue3 + 0x2d08) <= 0.0) {
      return;
    }
    floatValue2 = *(float *)(intValue3 + 0x2d08) - 1.0;
  }
  else {
    if (result <= *(float *)(intValue3 + 0x2d08)) goto label_004f6e78;
    floatValue2 = *(float *)(intValue3 + 0x2d08) + 1.0;
  }
  *(float *)(intValue3 + 0x2d08) = floatValue2;
label_004f6e78:
  localVar_14 = *(float *)(intValue3 + 0x2c70);
  localVar_18 = *(float *)(intValue3 + 0x2c6c);
  localVar_10 = 1.0 / SQRT(localVar_14 * localVar_14 + localVar_18 * localVar_18 + 1.0);
  localVar_18 = localVar_18 * localVar_10;
  localVar_14 = localVar_14 * localVar_10;
  localVar_10 = localVar_10 * -1.0;
  floatValue2 = (*(float *)(intValue3 + 0x2d08) / result) * *(float *)(intValue3 + 0x2c9c) *
          *(float *)(intValue3 + 0x2c88) + *(float *)(intValue3 + 0x2c84);
  *(float *)(intValue3 + 0x2c84) = floatValue2;
  while (1.0 <= floatValue2) {
    floatValue8 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c90));
    floatValue9 = (long double)Random_Float((Random *)(uintptr_t)(&globalData_00a76c90));
    localVar_c = (float)((long double)0.5 - floatValue8) * *(float *)(intValue3 + 0x2c7c);
    localVar_8 = (float)(((long double)0.5 - floatValue9) * (long double)*(float *)(intValue3 + 0x2c7c));
    localVar_4 = *(float *)(intValue3 + 0x2c7c) * 0.5;
    RainObj_SpawnDrop((RainObj *)(uintptr_t)(intValue3), (const Vec3f *)(uintptr_t)(&localVar_c), (const Vec3f *)(uintptr_t)(&localVar_18), (float)(*(uint32_t *)(intValue3 + 0x2c8c)), (float)(*(uint32_t *)(intValue3 + 0x2c90)), (int)(*(uint32_t *)(intValue3 + 0x2c94)));
    floatValue2 = *(float *)(intValue3 + 0x2c84) - 1.0;
    *(float *)(intValue3 + 0x2c84) = floatValue2;
  }
  floatPtr5 = (float *)(intValue3 + 0x80);
  cameraOutside = 7;
  do {
    intValue7 = 7;
    do {
      intValue6 = 7;
      do {
        if (*floatPtr5 < *(float *)(intValue3 + 0x2ca0)) {
          *floatPtr5 = *(float *)(intValue3 + 0x2ca0) / (floatValue1 + floatValue1 + 1.0) + *floatPtr5;
        }
        floatPtr5 = floatPtr5 + 8;
        intValue6 = intValue6 + -1;
      } while (intValue6 != 0);
      intValue7 = intValue7 + -1;
    } while (intValue7 != 0);
    cameraOutside = cameraOutside + -1;
  } while (cameraOutside != 0);
  return;

}
