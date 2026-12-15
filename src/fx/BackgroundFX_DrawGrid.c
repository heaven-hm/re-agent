/*
 * Project I.G.I. (2000) - decompiled function 00419330
 *
 * Name      : BackgroundFX_DrawGrid
 * Module    : fx
 * Signature : void BackgroundFX_DrawGrid(int32_t *parameter1,float *parameter2)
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

void BackgroundFX_DrawGrid(int32_t *parameter1,float *parameter2)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  uint32_t *unsignedPointer7;
  int32_t integerValue8;
  int32_t integerValue9;
  float localValue_84;
  float localValue_80;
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

  unsignedPointer7 = localValue_2c;
  integerValue8 = 2;
  integerValue9 = 0;
  do {
    unsignedPointer7[-1] = 0;
    *unsignedPointer7 = 0x3f800000;
    unsignedPointer7[1] = 0;
    unsignedPointer7[-2] = 0x3d99999a;
    unsignedPointer7[-4] = 0;
    unsignedPointer7[-3] = 0;
    unsignedPointer7[-5] = 0x3f800000;
    unsignedPointer7 = unsignedPointer7 + 9;
    integerValue8 = integerValue8 + -1;
  } while (integerValue8 != 0);
  localValue_4c = &localValue_48;
  integerValue8 = 0;
  localValue_58 = 0x80000;
  localValue_5c = 1;
  localValue_54 = 0;
  localValue_50 = 2;
  floatValue2 = (float)parameter1[4] * *parameter2;
  floatValue3 = (float)parameter1[4] * parameter2[1];
  floatValue4 = (float)parameter1[5] * parameter2[2];
  floatValue5 = (float)parameter1[5] * parameter2[3];
  floatValue1 = ((float)parameter1[3] * parameter2[2] + (float)parameter1[2] * *parameter2 + parameter2[4]) -
          (floatValue4 + floatValue2) * 0.5;
  floatValue6 = ((float)parameter1[2] * parameter2[1] + (float)parameter1[3] * parameter2[3] + parameter2[5]) -
          (floatValue5 + floatValue3) * 0.5;
  localValue_84 = floatValue6;
  localValue_80 = floatValue1;
  if (-1 < *parameter1) {
    do {
      localValue_24 = localValue_80 + floatValue2;
      localValue_48 = localValue_80;
      localValue_44 = localValue_84;
      localValue_20 = localValue_84 + floatValue3;
      localValue_80 = floatValue4 * 0.05 + localValue_80;
      localValue_84 = floatValue5 * 0.05 + localValue_84;
      (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_5c);
      integerValue8 = integerValue8 + 1;
    } while (integerValue8 <= *parameter1);
  }
  localValue_84 = floatValue6;
  localValue_80 = floatValue1;
  if (-1 < parameter1[1]) {
    do {
      localValue_24 = localValue_80 + floatValue4;
      localValue_48 = localValue_80;
      localValue_44 = localValue_84;
      localValue_20 = localValue_84 + floatValue5;
      localValue_80 = floatValue2 * 0.05 + localValue_80;
      localValue_84 = floatValue3 * 0.05 + localValue_84;
      (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_5c);
      integerValue9 = integerValue9 + 1;
    } while (integerValue9 <= parameter1[1]);
  }
  return;
}
