/*
 * Project I.G.I. (2000) - decompiled function 00419540
 *
 * Name      : BackgroundFX_DrawLines
 * Module    : fx
 * Signature : void BackgroundFX_DrawLines(int32_t *parameter1,float *parameter2)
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

void BackgroundFX_DrawLines(int32_t *parameter1,float *parameter2)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  float *floatPointer3;
  uint32_t localValue_5c;
  uint32_t localValue_58;
  uint32_t localValue_54;
  uint32_t localValue_50;
  float *localValue_4c;
  float localValue_48;
  float localValue_44;
  uint32_t localValue_2c [2];
  float localValue_24;
  float localValue_20;

  unsignedPointer1 = localValue_2c;
  integerValue2 = 2;
  do {
    unsignedPointer1[-1] = 0;
    *unsignedPointer1 = 0x3f800000;
    unsignedPointer1[1] = 0;
    unsignedPointer1[-2] = 0x3d99999a;
    unsignedPointer1[-4] = 0;
    unsignedPointer1[-3] = 0;
    unsignedPointer1[-5] = 0x3f800000;
    unsignedPointer1 = unsignedPointer1 + 9;
    integerValue2 = integerValue2 + -1;
  } while (integerValue2 != 0);
  localValue_4c = &localValue_48;
  integerValue2 = 0;
  localValue_58 = 0x80000;
  localValue_5c = 1;
  localValue_54 = 0;
  localValue_50 = 2;
  floatPointer3 = (float *)(parameter1 + 1);
  if (0 < *parameter1) {
    do {
      localValue_48 = *floatPointer3 * *parameter2 + floatPointer3[1] * parameter2[2] + parameter2[4];
      localValue_44 = *floatPointer3 * parameter2[1] + floatPointer3[1] * parameter2[3] + parameter2[5];
      localValue_24 = floatPointer3[2] * *parameter2 + floatPointer3[3] * parameter2[2] + parameter2[4];
      localValue_20 = floatPointer3[3] * parameter2[3] + floatPointer3[2] * parameter2[1] + parameter2[5];
      (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_5c);
      integerValue2 = integerValue2 + 1;
      floatPointer3 = floatPointer3 + 4;
    } while (integerValue2 < *parameter1);
  }
  return;
}
