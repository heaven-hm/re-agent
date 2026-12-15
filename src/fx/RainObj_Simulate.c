/*
 * Project I.G.I. (2000) - decompiled function 004F6D70
 *
 * Name      : RainObj_Simulate
 * Module    : fx
 * Signature : void RainObj_Simulate(float parameter1)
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

void RainObj_Simulate(float parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  int32_t integerValue4;
  float *floatPointer5;
  int32_t integerValue6;
  int32_t integerValue7;
  long double floatValue8;
  long double floatValue9;
  float localValue_18;
  float localValue_14;
  float localValue_10;
  float localValue_c;
  float localValue_8;
  float localValue_4;

  integerValue3 = (int32_t)parameter1;
  parameter1 = *(float *)((int32_t)parameter1 + 0x2ca4) * 30.0;
  if (parameter1 <= 1.0) {
    parameter1 = 1.0;
  }
  floatValue1 = (16384.0 -
          SQRT(*(float *)(integerValue3 + 0x2c5c) * *(float *)(integerValue3 + 0x2c5c) +
               *(float *)(integerValue3 + 0x2c58) * *(float *)(integerValue3 + 0x2c58) +
               *(float *)(integerValue3 + 0x2c54) * *(float *)(integerValue3 + 0x2c54))) * 0.00024414062;
  if (floatValue1 <= 0.0) {
    floatValue1 = 0.0;
  }
  integerValue4 = RainObj_IsCameraOutside(integerValue3);
  *(uint32_t *)(integerValue3 + 0x2cac) = (uint32_t)(integerValue4 == 0);
  floatValue8 = (long double)VarString_EvalReal(integerValue3 + 0x2cb8,integerValue3);
  if ((floatValue8 == (long double)0.0) || (*(int32_t *)(integerValue3 + 0x2cac) == 0)) {
    if (*(float *)(integerValue3 + 0x2d08) <= 0.0) {
      return;
    }
    floatValue2 = *(float *)(integerValue3 + 0x2d08) - 1.0;
  }
  else {
    if (parameter1 <= *(float *)(integerValue3 + 0x2d08)) goto label_004f6e78;
    floatValue2 = *(float *)(integerValue3 + 0x2d08) + 1.0;
  }
  *(float *)(integerValue3 + 0x2d08) = floatValue2;
label_004f6e78:
  localValue_14 = *(float *)(integerValue3 + 0x2c70);
  localValue_18 = *(float *)(integerValue3 + 0x2c6c);
  localValue_10 = 1.0 / SQRT(localValue_14 * localValue_14 + localValue_18 * localValue_18 + 1.0);
  localValue_18 = localValue_18 * localValue_10;
  localValue_14 = localValue_14 * localValue_10;
  localValue_10 = localValue_10 * -1.0;
  floatValue2 = (*(float *)(integerValue3 + 0x2d08) / parameter1) * *(float *)(integerValue3 + 0x2c9c) *
          *(float *)(integerValue3 + 0x2c88) + *(float *)(integerValue3 + 0x2c84);
  *(float *)(integerValue3 + 0x2c84) = floatValue2;
  while (1.0 <= floatValue2) {
    floatValue8 = (long double)Random_Float(&globalData_00a76c90);
    floatValue9 = (long double)Random_Float(&globalData_00a76c90);
    localValue_c = (float)((long double)0.5 - floatValue8) * *(float *)(integerValue3 + 0x2c7c);
    localValue_8 = (float)(((long double)0.5 - floatValue9) * (long double)*(float *)(integerValue3 + 0x2c7c));
    localValue_4 = *(float *)(integerValue3 + 0x2c7c) * 0.5;
    RainObj_SpawnDrop(integerValue3,&localValue_c,&localValue_18,*(uint32_t *)(integerValue3 + 0x2c8c),
                      *(uint32_t *)(integerValue3 + 0x2c90),*(uint32_t *)(integerValue3 + 0x2c94));
    floatValue2 = *(float *)(integerValue3 + 0x2c84) - 1.0;
    *(float *)(integerValue3 + 0x2c84) = floatValue2;
  }
  floatPointer5 = (float *)(integerValue3 + 0x80);
  integerValue4 = 7;
  do {
    integerValue7 = 7;
    do {
      integerValue6 = 7;
      do {
        if (*floatPointer5 < *(float *)(integerValue3 + 0x2ca0)) {
          *floatPointer5 = *(float *)(integerValue3 + 0x2ca0) / (floatValue1 + floatValue1 + 1.0) + *floatPointer5;
        }
        floatPointer5 = floatPointer5 + 8;
        integerValue6 = integerValue6 + -1;
      } while (integerValue6 != 0);
      integerValue7 = integerValue7 + -1;
    } while (integerValue7 != 0);
    integerValue4 = integerValue4 + -1;
  } while (integerValue4 != 0);
  return;
}
