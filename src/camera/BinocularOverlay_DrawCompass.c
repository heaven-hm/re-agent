/*
 * Project I.G.I. (2000) - decompiled function 00472050
 *
 * Name      : BinocularOverlay_DrawCompass
 * Module    : camera
 * Signature : void BinocularOverlay_DrawCompass(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void BinocularOverlay_DrawCompass(int32_t parameter1)
{
  float floatValue1;
  float floatValue2;
  float floatValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t unsignedValue6;
  float *floatPointer7;
  float *floatPointer8;
  float localValue_c0;
  float localValue_b0;
  int32_t localValue_ac;
  float localValue_a8;
  float localValue_a4;
  float localValue_a0;
  float localValue_9c;
  float localValue_98;
  float localValue_94;
  float localValue_90;
  float localValue_8c;
  float localValue_88;
  uint32_t localValue_84;
  uint32_t localValue_80;
  uint32_t localValue_7c;
  uint32_t localValue_78;
  float *localValue_74;
  uint8_t localValue_70 [4];
  float localValue_6c [18];
  float localValue_24 [9];

  integerValue4 = Display_GetActiveMode();
  integerValue4 = *(int32_t *)(integerValue4 + 4);
  integerValue5 = Display_GetActiveMode();
  integerValue5 = *(int32_t *)(integerValue5 + 8);
  Vec3_ToAngles(parameter1 + 0x7c,localValue_70,&localValue_b0);
  localValue_a4 = (float)integerValue4 * 0.625;
  localValue_a0 = (float)integerValue5 * 0.7916667;
  localValue_9c = (float)integerValue4 * 0.28125;
  integerValue4 = Text_GetHeight(*(uint32_t *)(parameter1 + 0x24));
  localValue_98 = (float)integerValue4 + (float)integerValue4 + 26.0;
  localValue_94 = localValue_9c * 0.5;
  localValue_90 = localValue_98 * 0.5;
  localValue_a8 = localValue_9c * 0.015625;
  if (localValue_b0 < 0.0) {
    localValue_b0 = localValue_b0 + 6.2831855;
  }
  unsignedValue6 = 0;
  localValue_c0 = localValue_9c * localValue_b0 * 0.15915494;
  localValue_88 = localValue_90 + localValue_a0;
  do {
    integerValue4 = 0;
    if ((unsignedValue6 & 0xf) == 0) {
      floatValue1 = 12.0;
      integerValue4 = *(int32_t *)(parameter1 + 0x24 + ((int32_t)unsignedValue6 >> 4) * 4);
    }
    else if ((unsignedValue6 & 7) == 0) {
      floatValue1 = 8.0;
    }
    else {
      floatValue1 = 4.0;
    }
    floatValue2 = floatValue1 * 0.5 + localValue_90 + localValue_a0;
    localValue_8c = localValue_c0 + localValue_a4;
    floatValue1 = localValue_88 - floatValue1 * 0.5;
    QVertex_DrawLine(localValue_8c,floatValue1,0x3f800000,localValue_8c,floatValue2,0x3f800000,0,0x42800000,0,0,0x42800000
                     ,0,0x3f800000,0,0);
    if (integerValue4 != 0) {
      localValue_ac = Text_GetWidth(integerValue4);
      floatValue3 = (float)localValue_ac;
      localValue_ac = Text_GetHeight(integerValue4);
      floatValue3 = localValue_8c - floatValue3 * 0.5;
      *(float *)(integerValue4 + 4) = floatValue3;
      *(float *)(integerValue4 + 8) = (floatValue1 - (float)localValue_ac) - 2.0;
      Text_DrawAlt(integerValue4);
      *(float *)(integerValue4 + 4) = floatValue3;
      *(float *)(integerValue4 + 8) = floatValue2 + 2.0;
      Text_DrawAlt(integerValue4);
    }
    localValue_c0 = localValue_c0 + localValue_a8;
    if (localValue_9c <= localValue_c0) {
      localValue_c0 = localValue_c0 - localValue_9c;
    }
    unsignedValue6 = unsignedValue6 + 1;
  } while ((int32_t)unsignedValue6 < 0x40);
  floatValue1 = localValue_94 + localValue_a4;
  localValue_74 = localValue_6c;
  localValue_6c[5] = 1.0;
  localValue_6c[1] = localValue_a0 + 4.0;
  localValue_6c[6] = 0.0;
  localValue_6c[7] = 64.0;
  localValue_6c[8] = 0.0;
  localValue_6c[3] = 0.0;
  localValue_6c[4] = 0.0;
  localValue_6c[2] = 1.0;
  floatPointer7 = localValue_6c;
  floatPointer8 = localValue_6c + 9;
  for (integerValue4 = 9; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer8 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  floatPointer7 = localValue_6c;
  floatPointer8 = localValue_24;
  for (integerValue4 = 9; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *floatPointer8 = *floatPointer7;
    floatPointer7 = floatPointer7 + 1;
    floatPointer8 = floatPointer8 + 1;
  }
  localValue_a8 = floatValue1 - 4.0;
  localValue_6c[10] = localValue_a0;
  localValue_80 = 0x800000;
  localValue_84 = 0;
  localValue_7c = 0;
  localValue_78 = 3;
  globalData_00a84a50 = 0;
  localValue_24[1] = localValue_a0;
  localValue_6c[0] = floatValue1;
  localValue_6c[9] = localValue_a8;
  localValue_24[0] = floatValue1 + 4.0;
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_84);
  localValue_6c[10] = localValue_98 + localValue_a0;
  localValue_6c[1] = localValue_6c[10] - 4.0;
  localValue_6c[9] = localValue_a8;
  localValue_6c[0] = floatValue1;
  localValue_24[0] = floatValue1 + 4.0;
  localValue_24[1] = localValue_6c[10];
  (*(CodePointer *)(&globalData_00a94e84)[globalData_00a84a54])(&localValue_84);
  return;
}
